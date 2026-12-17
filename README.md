# C-Programming

## Overview
A topic-wise collection of **56 standalone C programs** (plus 1 custom header and 1 sample data file) covering C fundamentals, operators, control flow, functions, arrays, pointers, structures, unions, POSIX file I/O, and preprocessor-based modular compilation. Each file is self-contained (with a multi-file preprocessor example in `12-Preprocessor/`) and organized progressively for clarity and hands-on reference.

## Repository Structure
```text
C-Programming/
├── 01-Basic-Programs/
├── 02-Operators/
├── 03-Control-Statements/
├── 04-Functions/
├── 05-Arrays/
├── 06-Strings/                    (.gitkeep)
├── 07-Pointers/
├── 08-Structures/
├── 09-Unions/
├── 10-Dynamic-Memory-Allocation/  (.gitkeep)
├── 11-File-Handling/
├── 12-Preprocessor/
├── 13-Bitwise-Operations/         (.gitkeep)
├── .gitignore
└── README.md
```

### Topics Covered
| Module | Files | Focus Areas |
| :--- | :---: | :--- |
| `01-Basic-Programs/` | 9 | Console output, primitive types, modifiers, `typedef` aliases, local/global addition, `scanf` input |
| `02-Operators/` | 4 | Address-of (`&`) operator, `sizeof` on data types, variables, and floating-point literals |
| `03-Control-Statements/` | 1 | `switch-case` interactive arithmetic calculator |
| `04-Functions/` | 2 | `void` vs. value-returning user-defined functions |
| `05-Arrays/` | 6 | Base addressing (`Arr` vs `&Arr`), element indexing, partial initialization, subscript equivalence |
| `06-Strings/` | — | Placeholder (`.gitkeep`) |
| `07-Pointers/` | 9 | Pointer sizes, dereferencing, increment/decrement, offset arithmetic, pointer subtraction, array equivalence |
| `08-Structures/` | 12 | Struct alignment/padding, `#pragma pack(1)`, `.` vs `->` access, nested/array/pointer structs, intentional member-init error demo |
| `09-Unions/` | 3 | Union memory sizing and shared-memory overlays (`float`/`int` and `int`/`char`) |
| `10-Dynamic-Memory-Allocation/` | — | Placeholder (`.gitkeep`) |
| `11-File-Handling/` | 9 | POSIX system calls (`creat`, `open`, `read`, `write`, `close`, `unlink`) + `Hello.txt` sample file |
| `12-Preprocessor/` | 3 | Multi-file compilation with custom header (`CircleArea.h`), `#define PI`, helper, and main module |
| `13-Bitwise-Operations/` | — | Placeholder (`.gitkeep`) |

## Highlights
- **PascalCase Filenames**: Every `.c` and `.h` file uses descriptive PascalCase naming reflecting its exact behavior.
- **In-File Header Blocks**: Each file documents file name, description, author, inputs, expected output, algorithm, complexity, and dependencies/assumptions.
- **Memory & Alignment Comparisons**: Side-by-side demonstrations of default compiler padding (`24` bytes) vs. `#pragma pack(1)` (`17` bytes) and shared-memory union overlays.
- **Intentional Compile-Time Error Example**: Includes `08-Structures/StructMemberInitError.c` to demonstrate why C forbids direct member initialization inside a `struct` definition.

## Technologies & Prerequisites
- **Compiler**: GCC (verified with `GCC 16.2.1`) or Clang
- **OS / System APIs**: Standard C Library (`<stdio.h>`) and POSIX File Control (`<unistd.h>`, `<fcntl.h>`) on Linux/Unix (or WSL) for `11-File-Handling/`

## Usage

### Clone
```bash
git clone https://github.com/pranavd0/C-Programming.git
cd C-Programming
```

### Compile and Run Any Standalone Program
```bash
gcc 01-Basic-Programs/HelloWorld.c -o hello
./hello
```

### Compile and Run Multi-File Preprocessor Program (`12-Preprocessor/`)
```bash
gcc 12-Preprocessor/CircleAreaMain.c 12-Preprocessor/CircleAreaHelper.c -o circle_area
./circle_area
```

### Run POSIX File Handling Programs (`11-File-Handling/`)
Run inside `11-File-Handling/` so relative paths resolve to `Hello.txt` and `Demo.txt`:
```bash
cd 11-File-Handling
gcc ReadFromFile.c -o read_file
./read_file
```

## Sample Outputs

**`01-Basic-Programs/HelloWorld.c`**
```text
Jay Ganesh...
```

**`08-Structures/StructMemoryPadding.c` vs `08-Structures/StructPragmaPack.c`**
```text
StructMemoryPadding.c output: 24
StructPragmaPack.c output:    17
```

**`09-Unions/UnionSharedMemoryIntChar.c`**
```text
65
A
```

**`12-Preprocessor/CircleAreaMain.c` + `CircleAreaHelper.c`**
```text
Area of Circle is :176.625000
```

## Key Concepts Covered
- **Types & Scope**: `char`, `int`, `float`, `double`, `short`, `long`, `typedef`, local vs. global variables.
- **Arrays & Pointers**: Base addressing (`Arr` vs `&Arr`), `(&Arr) + 1`, pointer offsets/subtraction, and subscript-pointer equivalence (`Arr[i] == *(Arr + i) == i[Arr]`).
- **Structures & Unions**: Byte alignment, `#pragma pack(1)`, direct (`.`) vs. indirect (`->`) member access, nested structures, and shared-memory overlays.
- **POSIX I/O & Modularity**: File descriptors via `creat()`, `open()`, `read()`, `write()`, `close()`, `unlink()`, and header-based multi-file linking.

## Verification & Notes
- **Compilation Check (`gcc 16.2.1`)**: Out of 56 `.c` files, **53 standalone programs** and the **multi-file `12-Preprocessor/` build** compiled cleanly; **1 intentional negative example** (`08-Structures/StructMemberInitError.c`) failed compilation as designed.
- **Format Warnings**: Conceptual address/size demonstrations using `%d` emit compiler format warnings on 64-bit targets while preserving classroom code.
- **Placeholders**: `06-Strings/`, `10-Dynamic-Memory-Allocation/`, and `13-Bitwise-Operations/` contain `.gitkeep` placeholders for future additions.

## Author
- **Name**: Pranav Dhawale
- **GitHub**: [pranavd0](https://github.com/pranavd0)
- **Email**: pranavdhawale2609@gmail.com

## Acknowledgements
- Guidance and classroom foundation from **Marvellous Infosystems** (Piyush Khairnar).
