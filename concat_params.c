/*
** EPITECH PROJECT, 2025
** day07
** File description:
** day07
*/

#include <unistd.h>
#include <stdlib.h>

static void my_putchar99(char c)
{
    write(1, &c, 1);
}

static int my_putstr(char const *str)
{
    for (int i = 0; str[i] != '\0'; i++){
        my_putchar99(str[i]);
    }
    return (0);
}

static int my_strlen18(char const *str)
{
    int i = 0;

    while (str[i] != '\0'){
        i++;
    }
    return (i);
}

static char *my_strcat(char *dest, char const *src)
{
    int len1 = my_strlen18(dest);

    for (int i = 0; src[i] != '\0'; i++){
        dest[i + len1] = src[i];
    }
    return dest;
}

static int cmpt_list(int argc, char **argv)
{
    int cmpt = 0;

    for (int i = 0; i < argc; i++){
        cmpt = cmpt + my_strlen18(argv[i]);
    }
    return cmpt;
}

char *concat_params(int argc, char **argv)
{
    char *ptr = malloc(sizeof(char) * (cmpt_list(argc, argv) + argc));

    for (int i = 0; i < argc; i++){
        ptr = my_strcat(ptr, argv[i]);
        ptr[my_strlen18(ptr)] = '\n';
    }
    return ptr;
}
