# Experiment 1: Installing a C compiler and running the first program

## Theory
## C compiler and IDE
A **compiler** translates a high-level C program (source code) into machine code the computer can execute. **GCC** (GNU Compiler Collection) is the most widely used free C compiler. An **IDE** such as Code::Blocks, Dev-C++ or VS Code provides an editor, compiler and debugger in one place.

## Structure of a C program
```c
#include <stdio.h>      // 1. preprocessor directive (header file)
int main(void)          // 2. main function - execution starts here
{                       // 3. opening brace
    printf("...");      // 4. statements
    return 0;           // 5. returns status to the operating system
}                       // 6. closing brace
```
- `#include <stdio.h>` – includes the standard input/output header that declares `printf()` and `scanf()`.
- `main()` – every C program has exactly one `main()`; it is the entry point.
- `printf()` – library function that prints formatted output.
- `return 0;` – tells the OS the program ended successfully.

## Compilation and execution process
```
Source code (.c) --> Preprocessor --> Compiler --> Assembler --> Linker --> Executable (a.out / .exe)
                     (#include,      (assembly)   (object .o)   (adds library
                      #define)                                   code)
```
1. **Preprocessing** – handles directives (`#include`, `#define`), removes comments.
2. **Compilation** – checks syntax and converts to assembly code.
3. **Assembly** – converts assembly to machine-code object file.
4. **Linking** – combines object files with library functions to create the executable.
5. **Loading / Execution** – the OS loads the executable and runs it.
