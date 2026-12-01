# 1. what does GCC stand for?
GNU compiler originally, now it stands for GNU Compiler Collection, because current version of GCC compiles programs written in variety of languages including ADA, C C++, Fortan , JAva etc

# 2. what does GNU stand for?
it stands for "GNU's NOT UNIX"... yeah literally.
GCC and other GNU software are crucial to Linux. Linux itself is only the
“kernel” of an operating system (the part that handles program scheduling and
basic I/O services): the GNU software is necessary to have a fully functional operating
system.
For more information on the GNU Project, visit www.gmi.org.

# 3. Error finding in programs using GCC

GCC has various command-line options that control how thoroughly il checks programs.
When these options are used, GCC is quite good at finding potential trouble
spots in a program. Here are some of the more popular options:

`-Wall`: Causes the compiler to produce warning messages when it detects possible errors. (-W can be followed by codes for specific warnings; -W a ll means u all -W options.”) Should be used in conjunction with -0 for maximum effect.

`-W`: Issues additional warning messages beyond diose produced by `-Wall`.

`-pedantic`: Issues all warnings required by the C standard. Causes programs that use nonstandard features to be rejected.

`-ansi`: Turns off features of GCC that aren’t standard C and enablesa few standard features that are normally disabled.

`-std=c89` and  `-std=c99`: Specifies which version of C the compiler should use to
check the program.


These options are often used in combination:
```
% gcc -0 -Wall -W -pedantic -ansi -std=c99 -o pun pun.c
```

# 4. In some C books, the m ain function ends with `exit(0)` instead of `return 0`.  Are they the same?
Yes theyre the same use whichever you want

# 5. why do floating point constants need to end with letter f?
a constant that contains decimal point but doesnt end with `f` has type `double` (short for double precision) . `double` values are stored more accurately than `float` values which is why we need to add leter `f` when assigning to a `float` variable. Without the `f`, a warning may be generated about possibility of a number being stored into a `float` variable that exceeds the capacity of the variable

# 6. Is it really true that theres no limit on length of identifier?
Yes and no. The C89 standard says that identifiers may be arbitrarily long. However,
compilers are only required to remember the first31 characters (63 characters in C99). Thus, if two names begin with the same 31 characters, a compiler might be unable to distinguish between them.
To make matters even more complicate,  there are special rules for identifiers with [[external linkage]]; most function names fall into this category. Since these names must be made available to the linker, and since some older linkers can handle
only short names, only the first six characters are significant in C89. Moreover, the case of letters may not matter. As a result. ABCDEFG and abcdefh might be treated as the same name. (In C99, the first 31 characters are significant, and the case of letters is taken into account.)

# 7. What happens if program reaches end of main function without executing a return statement?
return statement isnt mandatory. If its missing, program will still terminate. In C89, value returned to operating system is undefined. In C99, if main is declared to return an int, program returns 0 to operating system. Otherwise program returns an unspecified value.