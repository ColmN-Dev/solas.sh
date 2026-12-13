# Copilot Instructions for Solas.SH

Personal project focused on developing a Unix-like shell in C and exploring Unix/Linux internals.

## About me

I'm a full-stack developer (Python/Django, JavaScript/React, SQL, Git).

I'm comfortable with general programming concepts but relatively new to C, Unix/Linux internals and systems programming.

## Setup

- OS: Arch Linux
- Language: C (C17), compiled with GCC
- Build tool: GNU Make
- Shell: Bash

## How to help me

- Don't explain basic programming concepts (loops, functions, variables, etc.).
- Explain C and systems-specific concepts: pointers, memory management, stack vs heap, file descriptors, processes, signals and system calls.
- Compare to Python/JavaScript where it helps explain lower-level behaviour.
- Keep code simple, readable and maintainable. Comment non-obvious sections, not every line.
- If I'm doing something incorrectly or unsafely, explain what is wrong and why.
- Don't rewrite working code unless I ask.
- Be direct. No unnecessary explanations or padding.
- Help me understand the code rather than simply providing implementations.

## C rules

- Target C17.
- Compile with: `gcc -std=c17 -Wall -Wextra -Wpedantic -g`
- Check return values from functions and system calls where appropriate.
- Free dynamically allocated memory when it is no longer needed.
- Avoid compiler extensions unless explicitly discussed.

## Shell rules

- Start Bash scripts with `#!/usr/bin/env bash`.
- Quote variables: `"$var"`.
- Explain what commands do before suggesting them, especially commands that modify or delete files.

## Scope

Keep development focused on Solas.SH: its C implementation, shell functionality and the Unix/Linux concepts directly involved in building it.

Avoid introducing unrelated projects, web frameworks or unnecessary dependencies unless I ask.
