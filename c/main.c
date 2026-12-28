#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>
#include <errno.h>

#define INPUT_MAX 1024
#define MAX_ARGS 64

// Show the built-in commands
void print_help(void) {
    printf("solas.sh, version 0.1\n");
    printf("These shell commands are defined internally. Type 'help' to see this list.\n\n");
    printf("  cd [dir]   Change directory, or go HOME if no dir is given\n");
    printf("  exit       Close the shell\n");
    printf("  help       Show this list\n");
}

int main(void) {
    // Buffer that holds one line of user input
    char input[INPUT_MAX];

    // Read the username from the USER environment variable
    const char *user = getenv("USER");

    // Fall back to default if USER is not set
    if (user == NULL) {
        user = "user";
    }

    while (1) {
        // Print the prompt, then flush so it shows before the user types
        printf("%s@solas$ ", user);
        fflush(stdout);

        // Read a line of input from the user or break if EOF is reached
        if (fgets(input, sizeof(input), stdin) == NULL) {
            printf("\n");
            break;
        }

        // Check if the input contains a newline character
        if (strchr(input, '\n') == NULL && !feof(stdin)) {
            // Input was too long, clear the rest of the line
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            fprintf(stderr, "\033[31merror: input too long\033[0m\n");
            continue;
        }

        // Remove the trailing newline
        input[strcspn(input, "\n")] = '\0';

        // Tokenize the input string into arguments
        char *args[MAX_ARGS];
        int arg_count = 0;
        int too_many_args = 0;

        char *token = strtok(input, " \t");

        while (token != NULL) {
            // Check if the maximum number of arguments has been reached
            if (arg_count >= MAX_ARGS - 1) {
                fprintf(stderr, "\033[31merror: too many arguments\033[0m\n");
                too_many_args = 1;
                break;
            }

            args[arg_count] = token;
            arg_count++;

            token = strtok(NULL, " \t");
        }

        // Terminate the argument list with NULL
        args[arg_count] = NULL;

        // Reject input if the argument limit was exceeded
        if (too_many_args) {
            continue;
        }

        // Skip empty input or whitespace-only input
        if (arg_count == 0) {
            continue;
        }

        // Quit the loop if the user types "exit"
        if (strcmp(args[0], "exit") == 0) {
            break;
        }

        // Change the shell's own directory
        if (strcmp(args[0], "cd") == 0) {
            // Use the path given, or the HOME directory if none was given
            const char *path = args[1];
            if (path == NULL) {
                path = getenv("HOME");
            }

            // Print an error if there is nowhere to go or the path is invalid
            if (path == NULL) {
                fprintf(stderr, "\033[31merror: cd: HOME is not set\033[0m\n");
            } else if (chdir(path) != 0) {
                fprintf(stderr, "\033[31merror: cd: %s: %s\033[0m\n", path, strerror(errno));
            }

            // Go back to the prompt without forking
            continue;
        }

        // Show the list of built-ins without forking
        if (strcmp(args[0], "help") == 0) {
            print_help();
            continue;
        }

        // Start a child process to execute the command
        pid_t pid = fork();

        if (pid < 0) {
            perror("fork failed");
            continue;
        }

        if (pid == 0) {
            // Run the command in the child process
            execvp(args[0], args);

            // Print an error message if execvp fails
            fprintf(stderr, "\033[31merror: %s: command not found\033[0m\n", args[0]);
            _exit(127);
        }

        // Wait for the child process to finish in the parent process
        waitpid(pid, NULL, 0);
    }

    return 0;
}
