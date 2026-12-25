#include "minishell.h"

int	ft_chr_type(t_token *list, t_token_type type)
{
	t_token	*lst;

	lst = list;
	while (lst)
	{
		if (lst->type == type)
			return (1);
		lst = lst->next;
	}
	return (0);
}
