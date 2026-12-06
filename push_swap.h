#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct s_list
{
	int				value;
	int				rank;
	struct s_list	*next;
	struct s_list	*previous;
}					t_list;

typedef struct s_flag
{
	int				state;
	int				bench;
}					t_flag;
# define I_MAX 2147483647ul
# define TRUE 1
# define FALSE 0
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
char				**ft_split(char const *s, char c);
char				**polished_arg(int ac, char **av);
#endif