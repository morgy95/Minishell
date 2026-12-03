#include "source.h"

int	checkout_str_element(char c)
{
	if (c == '|')
		return (1);
	if (c == '<')
		return (1);
	if (c == '>')
		return (1);
	if (c == '>')
		return (1);
	if (c == '<')
		return (1);
	return (0);
}

int	count_len_word(char *str, int start)
{
	int	i;

	i = 0;
	if (i == 0 && checkout_str_element(str[start + i]))
		i++;
	while (str[start + i])
	{
		if (checkout_str_element(str[start + i]) == 1)
			return (i - start);
		i++;
	}
	return (i);
}

t_token	*complet_node(char *str, int start, int len)
{
	t_token *node;
	char	*text;
	int		i;

	i = 0;
	text = malloc((len + 1) * sizeof(char));
	if (!text)
		return (NULL);
	while (i < len)
	{
		text[i] = str[start + i];
		i++;
	}
	text[i] = '\0';
	node = lst_new(text);
	return (node);
}

t_token	*extract_element(char *text)
{
	t_token			*lst;
	t_token			*new_node;
	int				i;

	lst = NULL;
	i = 0;
	while (text[i])
	{
		if (i == 0 || checkout_str_element(text[i]) == 1)
		{
			new_node = complet_node(text, i, count_len_word(text, i));
			lst_addd_back(&lst, new_node);
			i += count_len_word(text, i);
		}
		i++;
	}
	return (lst);
}
