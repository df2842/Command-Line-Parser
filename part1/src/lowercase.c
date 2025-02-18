#include <stdio.h>
#include <stdlib.h>
#include "mystring.h"

/**
 * Takes an array of char* pointers and print each of the strings to standard
 * out. This function uses only pointer arithmetic and no array
 * subscripting. The output starts with "[", ends with "]\n", and prints the
 * strings inside, each separated by a comma and space.
 * Example: [Hi, BYE, AP, COMSW 3157, FunTimes]
 */
void display_strings(char **strings) {
    printf("[");
    if (strings != NULL) {
        char **str_ptr = strings;
        if (*str_ptr != NULL) {
            printf("%s", *str_ptr++);
            while (*str_ptr != NULL) {
                printf(", %s", *str_ptr++);
            }
        }
    }
    printf("]\n");
}

/**
 * Deallocate (free) any memory allocated with malloc/calloc/realloc/etc.
 * Check with command:
 *   valgrind --leak-check=full ./<program name> [optional args]
 * Should see "All heap blocks were freed -- no leaks are possible".
 */
static void free_copy(char **copy)
{
    char **ptr = copy;
    while (*ptr)
    {
        free(*ptr++);
    }
    free(copy);
}

/**
 * Create a copy of the arguments stored in argv, expect that argv[0] is
 * omitted.
 * In the copy, argv[1] will be stored in copy[0], argv[2] in copy[1], etc.
 * If malloc fails, print "Error: malloc failed.\n" to standard error, free up
 * any allocated memory, and exit the entire program in failure.
 *
 * return: an array of char*, where all letters have been converted to lowercase
 */
static char **copy_args_lowercase(int argc, char **argv)
{
    char **copy = malloc(argc * sizeof(char *));

    if (!copy)
    {
        fprintf(stderr, "Error: malloc failed.\n");
        exit(EXIT_FAILURE);
    }

    for (int i = 1; i < argc; i++)
    {
        char *arg = malloc((my_strlen(*(argv + i)) + 1) * sizeof(char));
        if (!arg)
        {
            fprintf(stderr, "Error: malloc failed.\n");
            free_copy(copy);
            exit(EXIT_FAILURE);
        }

        *copy++ = my_strcpy(arg, *(argv + i));
        my_strlower(arg);
    }

    *copy++ = NULL;
    return copy - argc;
}

/**
 * DO NOT MODIFY main()
 */
int main(int argc, char **argv) {
    char **copy;
    copy = copy_args_lowercase(argc, argv);

    printf("Raw arguments       : ");
    display_strings(argv + 1);

    printf("Lowercase arguments : ");
    display_strings(copy);

    free_copy(copy);

    return EXIT_SUCCESS;
}
