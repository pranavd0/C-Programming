# C-Programming

## Project Overview
This repository contains a structured collection of C programming fundamentals and intermediate systems-level programs organized by topic. It covers core language building blocks—primitive data types, operators, control flow, functions, arrays, pointers, structures, unions, POSIX file handling, and preprocessor-based modular compilation—structured for clarity, readability, and hands-on reference.

## Features
- **Topic-wise Directory Structure**: Organized across 13 standard C curriculum modules (`01-Basic-Programs` through `13-Bitwise-Operations`).
- **Meaningful Naming Conventions**: Every source file follows descriptive PascalCase naming reflecting its exact behavior.
- **In-File Documentation**: Each `.c` and `.h` file includes a standardized header block documenting file name, description, author, inputs, expected outputs, algorithm, and complexity.
- **Modular Multi-File Example**: Includes a header/helper/main separation (`12-Preprocessor/`) demonstrating custom `#include` headers and `#define` macros.
- **POSIX File I/O Coverage**: Demonstrates low-level system calls (`creat`, `open`, `read`, `write`, `close`, `unlink`) in `11-File-Handling/`.

## Technologies Used
- **Language**: C (GNU C / C11 compatible)
- **Compiler**: GCC (GNU Compiler Collection)
- **System APIs**: Standard C Library (`<stdio.h>`) and POSIX File Control (`<unistd.h>`, `<fcntl.h>`)
- **Version Control**: Git & GitHub

## System Architecture
The repository separates C concepts into progressive modules and also demonstrates multi-stage C compilation (Preprocessor → Compiler → Assembler → Linker) in `12-Preprocessor/`:

```mermaid
flowchart LR
    A["01-04: Fundamentals & Functions"] --> B["05-07: Arrays, Strings & Pointers"]
    B --> C["08-10: Structures, Unions & DMA"]
    C --> D["11-13: File Handling, Preprocessor & Bitwise"]
```

For multi-file modular compilation (`12-Preprocessor/`):

```mermaid
flowchart LR
    H["CircleArea.h (#define PI, prototype)"] --> M["CircleAreaMain.c (main)"]
    H --> L["CircleAreaHelper.c (Area)"]
    M --> G["gcc Linker -> Executable"]
    L --> G
```

## Project Structure
```text
C-Programming/
├── 01-Basic-Programs/
│   ├── AddGlobalVariables.c
│   ├── AddLocalFloats.c
│   ├── AddLocalIntegers.c
│   ├── AddUserInputNumbers.c
│   ├── DataTypeModifiers.c
│   ├── HelloWorld.c
│   ├── MultiplyTwoNumbers.c
│   ├── PrimitiveDataTypes.c
│   └── TypedefTypeAlias.c
├── 02-Operators/
│   ├── AddressOfOperator.c
│   ├── SizeofDataTypes.c
│   ├── SizeofFloatingLiterals.c
│   └── SizeofVariables.c
├── 03-Control-Statements/
│   └── SwitchCaseCalculator.c
├── 04-Functions/
│   ├── AddNumbersReturnValue.c
│   └── AddNumbersVoidFunction.c
├── 05-Arrays/
│   ├── ArrayAddressArithmetic.c
│   ├── ArrayBaseAddresses.c
│   ├── ArrayElementAssignment.c
│   ├── ArrayIndexingEquivalence.c
│   ├── ArrayPartialInitialization.c
│   └── ArraySizeAndIndexing.c
├── 06-Strings/
│   └── .gitkeep
├── 07-Pointers/
│   ├── ArrayPointerArithmetic.c
│   ├── PointerAdditionOffset.c
│   ├── PointerArraySubscriptEquivalence.c
│   ├── PointerDereferencing.c
│   ├── PointerIncrementDecrement.c
│   ├── PointerSizeComparison.c
│   ├── PointerSubtraction.c
│   ├── PointerSubtractionOffset.c
│   └── PointerToArrayElements.c
├── 08-Structures/
│   ├── ArrayOfStructures.c
│   ├── NestedStructDeclaration.c
│   ├── NestedStructMemberAccess.c
│   ├── PackedStructSize.c
│   ├── StructDirectIndirectAccess.c
│   ├── StructMemberAssignment.c
│   ├── StructMemberInitError.c
│   ├── StructMemoryPadding.c
│   ├── StructPragmaPack.c
│   ├── StructSizeBasic.c
│   ├── StructWithArrayMember.c
│   └── StructWithPointerMember.c
├── 09-Unions/
│   ├── UnionSharedMemoryFloatInt.c
│   ├── UnionSharedMemoryIntChar.c
│   └── UnionSizeDemo.c
├── 10-Dynamic-Memory-Allocation/
│   └── .gitkeep
├── 11-File-Handling/
│   ├── AppendToFile.c
│   ├── CreateFileDemo.c
│   ├── CreateHelloFile.c
│   ├── DeleteFileUnlink.c
│   ├── Hello.txt
│   ├── OpenAndCloseFile.c
│   ├── ReadFromFile.c
│   ├── WriteBufferToFile.c
│   └── WriteStringToFile.c
├── 12-Preprocessor/
│   ├── CircleArea.h
│   ├── CircleAreaHelper.c
│   └── CircleAreaMain.c
├── 13-Bitwise-Operations/
│   └── .gitkeep
├── .gitignore
└── README.md
```

## Prerequisites
- **GCC** (or any standard C compiler such as Clang)
- **Linux / POSIX-compliant OS** (or WSL on Windows) for `<unistd.h>` and `<fcntl.h>` system calls in `11-File-Handling/`

## Installation
```bash
git clone https://github.com/pranavd0/C-Programming.git
cd C-Programming
```

## Execution

### Compiling and Running a Single-File Program
```bash
gcc 01-Basic-Programs/HelloWorld.c -o hello
./hello
```

### Compiling and Running the Multi-File Preprocessor Program
```bash
gcc 12-Preprocessor/CircleAreaMain.c 12-Preprocessor/CircleAreaHelper.c -o circle_area
./circle_area
```

### Running File Handling Programs
Run file handling executables from inside `11-File-Handling/` so relative paths resolve to `Hello.txt` and `Demo.txt`:
```bash
cd 11-File-Handling
gcc ReadFromFile.c -o read_file
./read_file
```

> **Note:** `08-Structures/StructMemberInitError.c` is an intentional negative example that demonstrates why C forbids initializing struct members directly inside a `struct` definition; it is expected to fail compilation.

## Sample Input and Output

**`01-Basic-Programs/HelloWorld.c`**
```text
Jay Ganesh...
```

**`03-Control-Statements/SwitchCaseCalculator.c`**
```text
Input: 12, *, 4
Output:
Enter first number: Enter operator (+, -, *, /): Enter second number: Result = 48.00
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

## Technical Concepts Implemented
- **Primitive Types, Modifiers & Aliases**: `char`, `int`, `float`, `double`, `short`, `long`, `typedef`
- **Operators & Control Flow**: `sizeof`, `&` (address-of), `switch-case`, `if-else`
- **Functions & Storage Classes**: Local vs. global scope, pass-by-value, `void` vs. value-returning functions
- **Arrays & Pointer Arithmetic**: Base addressing (`Arr` vs `&Arr`), pointer increment/decrement/offset/difference, subscript-pointer equivalence (`Arr[i] == *(Arr + i) == i[Arr]`)
- **Structures & Unions**: Alignment/padding, `#pragma pack(1)`, direct (`.`) vs. indirect (`->`) member access, nested structures, arrays/pointers in structs, shared union memory
- **POSIX File I/O**: Low-level file descriptors with `creat()`, `open()`, `read()`, `write()`, `close()`, `unlink()`
- **Preprocessor & Modularity**: Header guards/declarations, `#define` macros, multi-file linking

## Testing
- All `.c` files across all populated directories were compiled with `gcc`.
- Every standalone program and the multi-file `12-Preprocessor/` program compile cleanly except `08-Structures/StructMemberInitError.c`, which intentionally demonstrates a C compile-time syntax restriction.
- Representative programs across modules were executed and verified against expected outputs.

## Challenges and Learnings
- Understanding compiler structure padding (`24` bytes default alignment vs. `17` bytes with `#pragma pack(1)`).
- Distinguishing `Arr + 1` (advances by one element) from `(&Arr) + 1` (advances by the entire array size).
- Managing multi-file C compilation with custom headers and relative file descriptor paths in POSIX File I/O.

## Limitations
- `06-Strings/`, `10-Dynamic-Memory-Allocation/`, and `13-Bitwise-Operations/` currently contain `.gitkeep` placeholders awaiting future programs.
- Several classroom memory-address demonstrations use `%d` format specifiers for conceptual addresses/sizes, which may emit compiler format warnings on 64-bit targets.
- `11-File-Handling/` relies on POSIX headers (`<unistd.h>`, `<fcntl.h>`) and targets Unix/Linux environments.

## Future Enhancements
- Add string manipulation programs (`06-Strings/`).
- Add `malloc`, `calloc`, `realloc`, and `free` examples (`10-Dynamic-Memory-Allocation/`).
- Add bitwise operator exercises and bit-masking utilities (`13-Bitwise-Operations/`).
- Add Makefiles for automated compilation of all modules.

## Author
- **Name**: Pranav Dhawale
- **GitHub**: [pranavd0](https://github.com/pranavd0)
- **Email**: pranavdhawale2609@gmail.com

## Acknowledgements
- Guidance and classroom foundation from **Marvellous Infosystems** (Piyush Khairnar).
