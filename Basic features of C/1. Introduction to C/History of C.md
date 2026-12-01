C is a byproduct of UNIX operating system, originally written in assembly, so Thompson designed small language called B, B based on BCPL (a programming language of that time), soon RItchie Developed extended version of B, which later becamse C, it became stable enough that UNIX could be rewritten in C. 

### C based languages
- C++ : includes all features of C but adds classes and other features to support OOP
- Java: based on C++
- C#: derived from C++ and JAVA
- Perl

### Few points
- C is a low level langauage: provides access to machine level concepts that other languages try to hide
- C is a small language:by itself c provides more limit set of features. instead it relies on library of standard functions
- C is a permissive language: C assumes that you know what youre doing. It also doesnt mandate detailed error checking found in other langauages

### advantages
- Efficiency: runs quickly and in limited amount of memory
- Portability: it runs on computers ranging from pcs to supercomputers, C compilers are small and easily written.
- power: has large collection of data types and operators
- flexibility:  it can be used to make applications of all kinds, imposes very few restriction of uses of its features
- standard library: has standard libraries which contains hundred of functions for impout/output, string handling, storage allocation and other useful operations
- Integration with UNIX

### weakness
- C's flexibility makes it error prone
- C programs can be difficult to understand
- C programs can be difficult to modify: large programs written in c can be hard to change if they havent been designed with maintainance in mind.

### effective use of C
- learn how to avoid C pitfalls
- use software tools to make programs more reliable: eg: **LINT** : its a tool traditionally provided by UNIX which can subject a program to a more extensive erorr analysis than most C compilers. If its available its good to use it. Another useful tool is a debugger.
- Taking advantage of existing code libraries
- Adopt a sensible set of coding conventions
- Avoid "tricks" and overly complex code
- Stick to the standard: most C compilers provide language features and library functions that arent part of C89 or C99 standards, for portability its best to avoid using nonstandard features and libraries unless theyre absolutely necessary.
