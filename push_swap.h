#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>

typedef struct s_stack{
    int num;
    int rank;
    struct s_stack *next;
    struct s_stack *previous;
}   t_stack;

#endif