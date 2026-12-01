#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct 
{
    int value;
    int rank;
    t_list *next;
    t_list *previous;
}t_list;

#include <stdlib.h>
char	**ft_split(char const *s, char c);
char **polished_arg(int ac,char **av);
#endif