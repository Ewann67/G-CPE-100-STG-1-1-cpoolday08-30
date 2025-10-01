/*
** EPITECH PROJECT, 2025
** day08
** File description:
** day08
*/

#include <stdlib.h>
#include <unistd.h>

void my_putchar8(char c)
{
    write(1, &c, 1);
}

int my_putstr(char const *str)
{
    int i = 0;

    while (str[i] != '\0'){
        my_putchar8(str[i]);
        i++;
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

static int cmpt_list(char *const *argv)
{
    int cmpt = 0;
    int z = 0;

    for (int i = 0; argv[i] != 0; i++){
        while (argv[i][z] != '\0'){
            cmpt++;
            z++;
        }
        z = 0;
    }
    return cmpt;
}

int my_show_word_array(char *const *tab)
{
    char *ptr = malloc(sizeof(char) * cmpt_list(tab) + cmpt_list(tab));

    for (int i = 0; tab[i] != 0; i++){
        my_putstr(tab[i]);
        my_putchar8('\n');
    }
    return 0;
}

int main(void)
{
}
