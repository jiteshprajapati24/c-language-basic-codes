# C Language Basic Codes

A collection of beginner programming exercises written mainly in C. The files cover basic input and output, decisions, loops, functions, arrays, strings, patterns, sorting, and simple data structures. Each source file is a separate program; many have their own `main()` function and should be compiled individually.

## Topics

- **C fundamentals:** input/output, arithmetic, type conversion, swapping, tables, percentages, and functions. Examples: `%d intiget to the int.c`, `%f intiget the float.c`, `swapping.c`, `table.c`, and `percentage.c`.
- **Numbers and loops:** factorial, Fibonacci sequence, prime numbers, Armstrong numbers, perfect numbers, and series. Examples: `factorial.c`, `febonacie Series.c`, `prime or not.c`, `count Armstrong.c`, and `perfectnumber.c`.
- **Pattern printing:** box, kite, and number patterns. Examples: `box pattern.c`, `kite pattern.c`, `pattern 16.c`, and `9,4,1 pattern.c`.
- **Arrays and matrices:** sums and multiplication of one- and two-dimensional arrays. Examples: `arraysum.c`, `2 array sum.c`, `sum of 2d Array.c`, `multiplication array.c`, and `multiplication of 2d array.c`.
- **Strings:** reversing strings, palindrome checks, and character counting. Examples: `reverse string.c`, `string reverse.c`, `Palindrome.c`, and `find character and total.c`.
- **Sorting:** bubble sort and related sorting exercises. Examples: `bubble short.c`, `Shorting.c`, and `Shorting max.c`.
- **Data structures and expressions:** stack, queue, and postfix exercises. Examples: `stack.c`, `stack_demo.c`, `simplequeue.c`, and `postfix.c`.
- **Menus and other exercises:** menu-driven programs and assorted practice problems. Examples: `hotelmenu.c`, `menu vowel.c`, `all menu print.c`, and `problem sheet 8.c`.

Some source filenames are numeric, date-based, or duplicate versions (for example, `19.c` and `19 (1).c`). They are kept as separate exercises; the filename alone may not identify the program's topic.

## Compile and Run

Install a C compiler such as GCC (for example, MinGW-w64 on Windows). From PowerShell, compile one source file at a time:

```powershell
gcc -std=c11 -Wall -Wextra "factorial.c" -o factorial.exe
.\factorial.exe
```

Replace `factorial.c` with the source file you want to run. Keep quotation marks around filenames that contain spaces. On Linux or macOS, the equivalent is:

```sh
gcc -std=c11 -Wall -Wextra "factorial.c" -o factorial
./factorial
```

There are also a few C++ source files (`.cpp`). Compile those with a C++ compiler such as `g++`, not `gcc`:

```powershell
g++ -Wall -Wextra "menu.cpp" -o menu.exe
.\menu.exe
```

## Other Files

The repository includes `cprograms.txt`, a PDF, JPG images, and precompiled `.exe` files. The executables are Windows-specific and may not match the current source; compiling from source is recommended. The PDF and images are included as repository files and are not required to build the programs.

## License

No license is included. Please contact the repository owner before reusing or redistributing these files.