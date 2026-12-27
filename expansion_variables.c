#include "minishell.h"

static int chr_expension_variable_node(t_token *lst)
{
	int i;

	i = 0;
	while ((lst->value)[i])
	{
		if ((lst->value)[i] == '$')
			return(1);
		i++;
	}
	return (0);
}

int	chr_expension_variable_list(t_token *list)
{
	t_token	*lst;

	if (!list)
		return (0);
	lst = list;
	while (lst)
	{
		if (chr_expension_variable_node(lst))
			return (1);
		lst = lst->next;
	}
	return (0);
}
