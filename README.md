<div align="center">

  <h1>Solas.SH</h1>

  <p>C programs, shell scripts and experiments exploring Unix/Linux internals and systems programming.</p>

  <p>
    <img src="https://img.shields.io/badge/Language-C17-A8B9CC?logo=c&logoColor=black" alt="C17">
    <img src="https://img.shields.io/badge/Shell-Bash-4EAA25?logo=gnubash&logoColor=white" alt="Bash">
    <img src="https://img.shields.io/badge/Platform-Linux-FCC624?logo=linux&logoColor=black" alt="Linux">
    <img src="https://img.shields.io/badge/License-MIT-blue" alt="MIT License">
  </p>

</div>

---

Solas.SH is a personal systems programming project focused on C development, Unix/Linux internals and shell development. Its primary goal is to build a Unix-like shell in C while exploring the concepts and mechanisms behind operating systems.

## About

Solas.SH is a personal learning and development repository focused on understanding C programming, Unix/Linux internals and how command-line environments work under the hood.

The project is being developed incrementally, with an emphasis on learning fundamental concepts through practical implementation.

The primary goal is to develop a Unix-like shell written in C, alongside smaller programs and experiments exploring the underlying concepts involved in systems programming.

Topics of exploration include:

- C programming and memory management
- Processes and process management
- File descriptors and file operations
- System calls and signals
- Shell parsing and command execution
- Bash scripting and Linux utilities
- Unix/Linux operating system fundamentals

## Repository Structure

| Directory | Description |
|---|---|
| `c/` | C source files, exercises and shell development |
| `scripts/` | Shell scripts and Linux utilities |

## Tools & Technologies

The project is primarily developed on Linux using:

- **Operating System:** Arch Linux
- **Language:** C (C17)
- **Compiler:** GCC
- **Build System:** GNU Make
- **Shell:** Bash
- **Version Control:** Git

## Getting Started

Clone the repository:

```bash
git clone https://github.com/ColmN-Dev/solas.sh.git
cd solas.sh
```

### Compiling C Programs

C programs can be compiled using GCC:

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic -g \
    c/<program>.c -o <program>
```

Run the resulting executable:

```bash
./<program>
```

### Running Shell Scripts

Execute a shell script using Bash:

```bash
bash scripts/<script>.sh
```

## Development Philosophy

Solas.SH is developed incrementally, with a focus on understanding C and Unix/Linux systems programming through practical implementation.

The project prioritises readable code, fundamental concepts and learning how things work at a lower level.

## License

This project is licensed under the MIT License. See [`LICENSE`](LICENSE) for details.

---

<div align="center">
  <sub>Maintained by <a href="https://github.com/ColmN-Dev">ColmN-Dev</a></sub>
</div>
