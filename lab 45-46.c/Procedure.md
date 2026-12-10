# Experiment 23: Finding duplicate elements in an array

## Requirements
GCC compiler (or Code::Blocks / Dev-C++ / VS Code with C extension), text editor, terminal.

## Procedure
1. Read the size `n` and the elements of the array.
2. Maintain a `visited[]` array initialised to 0.
3. For each unvisited element count its occurrences with an inner loop and mark them visited.
4. Print each element whose count is greater than 1 together with its frequency; print a message if no duplicate exists.
5. Compile, run with `1 2 3 2 4 5 1 2 6 7 5` and record the output.
