#include "push_swap.h"

int disorder_counter(t_list *head)
{
    int mistakes = 0;
    int total_pairs = 0;
    t_list *i_node;
    t_list *j_node;

    i_node = head;
    while (i_node->previous != head)
    {
        j_node = i_node->previous;
        while (j_node != head)
        {
            total_pairs++;
            if (i_node->value > j_node->value)
                mistakes++;
            j_node = j_node->previous;
        }
        i_node = i_node->previous;
    }
    if(total_pairs == 0)
        return (0);
    return ((int)((long)mistakes * 10000 / total_pairs));
}
