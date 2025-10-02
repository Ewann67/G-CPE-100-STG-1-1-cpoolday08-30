/*
** EPITECH PROJECT, 2025
** day08
** File description:
** day08
*/

#include <stdlib.h>

int my_strlen7(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
        i++;
    }
    return i;
}

char *my_strdup(char const *src)
{
    int i = 0;
    int len = my_strlen7(src);
    char *ptr = malloc(sizeof(char) * (len + 1));

    if (!ptr)
        return NULL;
    while (src[i] != '\0') {
        ptr[i] = src[i];
        i++;
    }
    ptr[i] = '\0';
    return ptr;
}
