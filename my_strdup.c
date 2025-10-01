/*
** EPITECH PROJECT, 2025
** day08
** File description:
** day08
*/

#include <stdlib.h>

int my_strlen(char const *str)
{
    int i = 0;

    while (str[i] != '\0'){
        i++;
    }
    return (i);
}

char * my_strdup(char const *src)
{
    char *ptr = malloc(sizeof(char) * (my_strlen(src) + 1));
    int i = 0;

    while (ptr[i] != '\0'){
        ptr[i] = src[i];
        i++;
    }
    return ptr;
}
