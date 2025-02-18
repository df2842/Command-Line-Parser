#include <stdio.h>
#include <string.h>
#include "linked_list.h"

void print_arg(void *arg)
{
    if (arg)
    {
        printf("\"%s\"", (char *)arg);
    }
}

char *copy_arg(char *arg)
{
    size_t size = 0;
    while (*arg)
    {
        size++;
        arg++;
    }
    arg -= size;

    char *copy = (char *)malloc((size + 1) * sizeof(char));
    if (!copy)
    {
        exit(EXIT_FAILURE);
    }

    while (*arg)
    {
        *copy++ = *arg++;
    }
    *copy = '\0';
    return copy - size;
}

int compare_strings(const void *str1, const void *str2)
{
    if (str1 && str2)
    {
        return strcmp((const char *)str1, (const char *)str2);
    }
    return 0;
}

int main(int argc, char **argv)
{
    linked_list *list = create_linked_list();
    if (!list)
    {
        return EXIT_FAILURE;
    }
    print_list(list, print_arg);

    for (int i = 1; i < argc; i++)
    {
        insert_in_order(list, copy_arg(argv[i]), compare_strings);
        print_list(list, print_arg);
    }

    free_list(list, free);
    return EXIT_SUCCESS;
}