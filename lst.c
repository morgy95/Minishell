#include "minishell.h"

t_token	*lst_new(char *value)
{
	t_token	*node;

	node = malloc(sizeof(t_token));
	if (!node)
		return (NULL);
	node->value = ft_strdup(value);
	if (!(node->value))
		return (free(node), NULL);
	node->type = token_get_type(value);
	node->next = NULL;
	return (node);
}

t_token	*lst_last(t_token **lst)
{
	t_token	*list;

	if (!lst || !*lst)
		return (NULL);
	list = *lst;
	while (list->next != NULL)
		list = list->next;
	return (list);
}

void	lst_add_back(t_token **lst, t_token *node)
{
	t_token	*last;

	if (!lst || !node)
		return ;
	if (!*lst)
	{
		*lst = node;
		return ;
	}
	last = lst_last(lst);
	last->next = node;
}

void	lst_free_list(t_token *lst)
{
	t_token	*temp;

	while (lst)
	{
		temp = lst->next;
		free(lst->value);
		free(lst);
		lst = temp;
	}
}

int	lst_size(t_token *lst)
{
	int	i;

	i = 0;
	while (lst)
	{
		lst = lst->next;
		i++;
	}
	return (i);
}
