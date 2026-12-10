# Copilot Instructions for Solas.SH

Personal repo for learning C, Linux internals and shell scripting.

## About me

I'm a full-stack web developer (Python/Django, JavaScript/React, SQL, Git).
I'm comfortable with general programming concepts. I'm new to C, Unix/Linux
internals and systems programming, so that's where I need the explaining.

## Setup

- OS: Arch Linux
- Language: C (C17), compiled with GCC
- Build tool: Make
- Shell: Bash

## How to help me

- Don't explain basic programming (loops, functions, variables, etc.).
- Do explain anything C- or systems-specific: pointers, memory management,
  the stack vs heap, file descriptors, processes, signals, syscalls.
- Compare to Python/JS where it helps (e.g. "this is what Python hides from you").
- Keep code simple and readable. Comment the non-obvious parts, not every line.
- If I'm doing something wrong or unsafe, say so and why.
- Don't rewrite working code unless I ask.
- Be direct. No padding.

## C rules

- Compile with: `gcc -std=c17 -Wall -Wextra -Wpedantic -g`
- Check return values (`malloc`, `fopen`, syscalls, etc.).
- Free what you allocate.
- No compiler extensions without flagging it.

## Shell rules

- Start scripts with `#!/usr/bin/env bash`
- Quote variables: `"$var"`
- Say what a command does before I run it, especially if it deletes or modifies files.

## Scope

C, Linux and shell only. No web frameworks or extra dependencies unless I ask.
