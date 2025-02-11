# Homework 3

There are two parts to this homework. In part 1, you will write a function that can print out all command line arguments in lowercase.
In part 2, you will write a linked list library, which will then be used to sort command line arguments. Instructions for each part can be found under

    part1/instructions.md
    part2/instructions.md

All your changes must be done under the `src` directory for each part.

Your code should be organized as follows. (Ignoring all markdown files)

    part1
        \_ src
            \_ mystring.h
            \_ mystring.c
            \_ lowercase.c
            \_ Makefile
    part 2
        \_ src
            \_ node.h
            \_ node.c
            \_ linked_list.h
            \_ linked_list.c
            \_ sortargs.c
            \_ Makefile

All files and directories must be named exactly as above case-sensitive. ***You should not commit any extraneous files, such as object files or executables.***

All rules about Makefiles and compilation are listed on HW2 and will be the same for all future homeworks.

Starting with HW3, you will be heavily penalized if any execution, including error cases, of your program leaks memory or causes memory errors. These include (among other things) failure to call `free()` on the memory you obtained through `malloc()`, accessing past array bounds, dereferencing uninitialized pointers, etc.

You can use a debugging tool called valgrind to check your program:

    valgrind --leak-check=full ./your_executable <optional args>

It will tell you if your program has any memory leaks or errors.  For more details on common errors, read [this guide](https://github.com/cs3157-borowski/guides/blob/main/valgrind.md) put together by the TAs.

All submissions must include at least five git commits with meaningful messages.

## Submission

To submit:

    git commit -am "hw3 completed"
    git push origin main
    
After submitting, you should re-test with your submitted version. Details on how to do that are [here](https://github.com/cs3157-borowski/guides/blob/main/submission.md).

## Acknowledgments

This homework was developed by Dr Brian Borowski and Mateo Maturana for Spring 2023.
Parts of the homework are influenced by Prof Jae Lee.
