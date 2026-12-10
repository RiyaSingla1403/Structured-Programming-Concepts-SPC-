# Experiment 1: Installing a C compiler and running the first program

## Requirements
GCC compiler (or Code::Blocks / Dev-C++ / VS Code with C extension), text editor, terminal.

## Procedure
1. Download and install GCC (MinGW on Windows, `sudo apt install gcc` on Linux, Xcode tools on macOS) or install Code::Blocks (with MinGW) from the official website.
2. Verify the installation: open a terminal and type `gcc --version`.
3. Open an editor / IDE, create a new file named `experiment_01.c` and type the program given in *Experiment.c*.
4. Save the file.
5. Compile: `gcc experiment_01.c -o experiment_01` (in Code::Blocks press **F9** – Build and Run).
6. Observe the individual stages (optional): `gcc -E experiment_01.c` (preprocess), `gcc -S experiment_01.c` (assembly), `gcc -c experiment_01.c` (object file).
7. Run the program: `./experiment_01` (Linux/macOS) or `experiment_01.exe` (Windows) and note the output.
