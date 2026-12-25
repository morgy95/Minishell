#include "minishell.h"

int count_len_word(char *str, int start)
{
	int i;

	i = 0;
	while (str[start + i] && checkout_str_element(str[start + i]) == 0 && str[start + i + 1] == 0)
		i++;
	return (i);
}

t_token	*extract_element(char *str)
{
	t_token **list;
	t_token	*node;
	t_token	*n = NULL;
	char	*value;
	int		i;
	int		j;

	i = 0;
	list = &n;
	value = NULL;
	while (i < ft_strlen(str) + 1)
	{
		if (i == 0 || checkout_str_element(str[i]))
		{
			if (i != 0)
				i++;
			if (value != NULL)
			{
				value[j] = '\0';
				node = lst_new(value);
				lst_add_back(list, node);
				free(value);
			}
			j = 0;
			value = malloc((count_len_word(str, i) + 1) * sizeof(char));
			if (!value)
				return (NULL);
		}
		value[j++] = str[i++];
	}
	return (*list);
}
