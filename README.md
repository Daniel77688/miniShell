# miniShell - Operating Systems Practice 1

## Introduction
**miniShell** is a custom command-line interpreter (shell) implemented in C as part of the Operating Systems course (Practice 1). It is designed to demonstrate core concepts of process management, command parsing, and system calls in a Unix-like environment.

The shell provides a basic interface for executing system commands, supporting advanced features such as I/O redirection, background execution, and command chaining (pipes).

## Features
- **Command Parsing**: Uses a custom library (`libparser`) to tokenize and parse user input.
- **I/O Redirection**: Supports redirecting input (`<`), output (`>`), and error (`2>`) streams.
- **Background Execution**: Commands can be executed in the background using the `&` symbol.
- **Pipes**: Allows chaining multiple commands together using the `|` operator.
- **Built-in Commands**: Includes basic built-in commands like `exit`.
- **Interactive Prompt**: Displays a custom `msh> ` prompt for user interaction.

## Project Structure
The project is organized into the following files within the `myshell.c/` directory:

- `main.c`: The main entry point of the shell, containing the primary execution loop.
- `parser.h`: Header file defining the structures (`tline`, `tcommand`) used for parsing command lines.
- `libparser.a` / `libparser_64.a`: Static libraries providing the `tokenize()` function for parsing.
- `test.c`: A utility program used to test and verify the parser's output for various command formats.
- `CMakeLists.txt`: Build configuration file for CMake.

## Getting Started

### Prerequisites
To build and run this project, you need:
- A C compiler (e.g., `gcc`).
- `CMake` (version 3.30 or higher).
- A Unix-like environment (Linux, macOS, or WSL on Windows).

### Compilation
You can compile the project using CMake:

```bash
mkdir build
cd build
cmake ..
make
```

Alternatively, you can compile it directly with `gcc` (ensure you link the appropriate parser library):

```bash
gcc -o myshell main.c -L. -lparser
```

### Execution
Once compiled, you can run the shell with:

```bash
./myshell_c
```

## Usage Examples

### Basic Command
```bash
msh> ls -l
```

### I/O Redirection
```bash
msh> cat file.txt > output.txt
msh> sort < input.txt 2> error.log
```

### Pipes
```bash
msh> ls | grep ".c" | wc -l
```

### Background Execution
```bash
msh> sleep 10 &
```

---
*Developed for the Operating Systems Course.*
