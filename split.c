#include "minishell.h"

static int	is_space(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}

static int  is_operator(char c)
{
    return (c == '|' || c == '<' || c == '>');
}

int token_len(char *str)
{
    int     len;
    char    quote;

    if (is_operator(str[0]))
    {
        if (str[0] != '|' && str[1] == str[0])
            return (2);
        return (1);
    }
    len = 0;
    quote = 0;
    while (str[len] && (quote
            || (!is_space(str[len]) && !is_operator(str[len]))))
    {
        if (!quote && (str[len] == '\'' || str[len] == '"'))
            quote = str[len];
        else if (str[len] == quote)
            quote = 0;
        len++;
    }
    return (len);
}

t_token	*extract_element(char *str)
{
	t_token	*list;
	t_token	*node;
	char	*value;
	int		i;
	int		len;

	list = NULL;
	i = 0;
	while (str[i])
	{
		if (is_space(str[i]))
			i++;
		else
		{
			len = token_len(str + i);
			value = ft_substr(str, i, len);
			if (!value)
				return (NULL);
			node = lst_new(value);
			if (!node)
				return (free(value), NULL);
			lst_add_back(&list, node);
			i += len;
		}
	}
	return (list);
}
