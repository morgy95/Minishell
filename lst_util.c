#include "minishell.h"

char	*lst_join_content(t_token *list_start, t_token *list_end)
{
	t_token	*lst;
	char	*text;

	lst = list_start;
	text = "";
	while (lst != list_end)
	{
		text = ft_strjoin(text, lst->value);
		if (!text)
			return (free(text), NULL);
		lst = lst->next;
	}
	return (text);
}

void    free_node(t_token *node)
{
    if (!node)
        return ;
    free(node->value);
    free(node);
}

void    remove_node(t_token **list, t_token *node)
{
    t_token *prev;

    if (!list || !*list || !node)
        return ;
    if (node == *list)
    {
        *list = node->next;
        free_node(node);
        return ;
    }
    prev = *list;
    while (prev->next && prev->next != node)
        prev = prev->next;
    if (prev->next == node)
    {
        prev->next = node->next;
        free_node(node);
    }
}

void	lst_add_after_node(t_token **list, t_token *node, t_token *new_node)
{
	t_token *lst;
	t_token *temp;

	if (!list || !*list || !node)
		return ;
	lst = *list;
	while (lst != node)
		lst = lst->next;
	temp = lst->next;
	lst->next = new_node;
	new_node->next = temp;
}
