#include <stdlib.h>

int my_strlen(char const *str)
{
    int i = 0;
    while (str[i] != '\0') {
        i++;
    }
    return i;
}

char *my_strdup(char const *src)
{
    int len = my_strlen(src);
    char *ptr = malloc(sizeof(char) * (len + 1));
    if (!ptr)
        return NULL;

    int i = 0;
    while (src[i] != '\0') {
        ptr[i] = src[i];
        i++;
    }
    ptr[i] = '\0';

    return ptr;
}
