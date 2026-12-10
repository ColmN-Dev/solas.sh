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

## Overview

Solas.SH is a learning repository for C programming, Unix/Linux internals and shell scripting. It holds small programs, utilities and exercises that focus on how things work under the hood: memory, processes, files, signals and the shell.

## Contents

| Directory | Description |
|---|---|
| `c/` | C programs and exercises |
| `scripts/` | Bash scripts and utilities |

## Requirements

- Linux or another Unix-like system
- GCC
- GNU Make
- Bash
- Git

## Getting Started

**Clone the repository**

```bash
git clone https://github.com/ColmN-Dev/Solas.SH.git
cd Solas.SH
```

**Build and run a C program**

```bash
mkdir -p build
gcc -std=c17 -Wall -Wextra -Wpedantic -g c/<program>.c -o build/<program>
./build/<program>
```

If a directory has a Makefile, run `make` inside it instead.

**Run a shell script**

```bash
chmod +x scripts/<script>.sh
./scripts/<script>.sh
```

## Conventions

- C code targets C17 and compiles cleanly with `-Wall -Wextra -Wpedantic`
- Return values are checked and allocated memory is freed
- Shell scripts start with `#!/usr/bin/env bash` and quote their variables

## License

Licensed under the MIT License. See [`LICENSE`](LICENSE) for details.

---

<div align="center">
  <sub>Maintained by <a href="https://github.com/ColmN-Dev">ColmN-Dev</a></sub>
</div>
