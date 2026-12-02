#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct s_list
{
    int value;
    int rank;
    struct s_list *next;
    struct s_list *previous;
}t_list;
#define I_MAX 2147483647ul
#define TRUE 1
#define FALSE 1
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
char	**ft_split(char const *s, char c);
char **polished_arg(int ac,char **av);
#endif