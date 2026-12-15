<div align="center">

  <h1>Solas.SH</h1>

  <p>A lightweight Unix-like shell written in C, exploring Unix/Linux internals and systems programming.</p>

  <p>
    <img src="https://img.shields.io/badge/Language-C17-A8B9CC?logo=c&logoColor=black" alt="C17">
    <img src="https://img.shields.io/badge/Standard-POSIX-384880" alt="POSIX">
    <img src="https://img.shields.io/badge/Compiler-GCC-5B8C5A?logo=gnu&logoColor=white" alt="GCC">
    <img src="https://img.shields.io/badge/Platform-Linux-FCC624?logo=linux&logoColor=black" alt="Linux">
    <img src="https://img.shields.io/badge/License-MIT-blue" alt="MIT License">
  </p>

</div>

---

Solas.SH is a personal systems programming project focused on C development, Unix/Linux internals and shell development. Its primary goal is to build a Unix-like shell in C while exploring the concepts and mechanisms behind operating systems.

## About

Solas.SH is a Unix-like shell written in C, developed to explore Unix/Linux internals and systems programming.

The project focuses on understanding how command-line environments work under the hood, covering topics such as:

- C programming and memory management
- Processes and process management
- File descriptors and file operations
- System calls and signals
- Shell parsing and command execution
- Process creation and execution
- Input/output redirection and pipelines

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

Solas.SH is developed incrementally, with an emphasis on understanding the underlying concepts behind shell development and Unix/Linux systems programming.

The focus is on writing readable C code, understanding system-level behaviour and building functionality from the ground up.

## License

This project is licensed under the MIT License. See [`LICENSE`](LICENSE) for details.

---

<div align="center">
  <sub>Maintained by <a href="https://github.com/ColmN-Dev">ColmN-Dev</a></sub>
</div>
