#include "minishell.h"

static int	has_unclosed_quote(const char *s)
{
	char	quote;

	quote = 0;
	while (*s)
	{
		if (!quote && (*s == '\'' || *s == '"'))
			quote = *s;
		else if (*s == quote)
			quote = 0;
		s++;
	}
	return (quote != 0);
}

static int	is_redir(const char *s)
{
	return (!ft_strncmp(s, "<", 2) || !ft_strncmp(s, ">", 2)
		|| !ft_strncmp(s, "<<", 3) || !ft_strncmp(s, ">>", 3));
}

static int	is_pipe(const char *s)
{
	return (!ft_strncmp(s, "|", 2));
}

int	ft_error_case(t_token *list)
{
	t_token	*prev;

	prev = NULL;
	while (list)
	{
		if (has_unclosed_quote(list->value))
			return (1);
		if (is_pipe(list->value)
			&& (!prev || is_pipe(prev->value) || !list->next))
			return (1);
		if (is_redir(list->value) && (!list->next
				|| is_redir(list->next->value)
				|| is_pipe(list->next->value)))
			return (1);
		prev = list;
		list = list->next;
	}
	return (0);
}
