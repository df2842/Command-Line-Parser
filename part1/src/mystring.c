#include <stddef.h>
#include <ctype.h>
#include "mystring.h"

size_t my_strlen(char *src)
{
    if (!src)
    {
        return 0;
    }

    char *ptr = src;
    while (*ptr)
    {
        ptr++;
    }

    return ptr - src;
}

char *my_strcpy(char *dst, char *src)
{
    if (!src)
    {
        return NULL;
    }

    char *ptr = dst;
    while (*src)
    {
        *ptr++ = *src++;
    }
    *ptr = '\0';

    return dst;
}

void my_strlower(char *src)
{
    if (src)
    {
        while (*src)
        {
            *src = tolower(*src);
            src++;
        }
    }
}