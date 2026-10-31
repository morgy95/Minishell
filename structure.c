#include "source.h"

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && (s1[i] == s2[i]))
		i++;
	return (s1[i] - s2[i]);
}
char	*ft_strdup(char *str)
{
	char	*s;
	int		i;

	i = 0;
	s = malloc((ft_strlen(str) + 1) * sizeof(char));
	if (!s)
		return (NULL);
	while (str[i])
	{
		s[i] = str[i];
		i++;
	}
	s[i] = '\0';
	return (s);
}

t_token_type	get_type(char *s)
{
	if (ft_strcmp(s, "|") == 0)
		return (PIPE);
	if (ft_strcmp(s, "<") == 0)
		return (REDIR_IN);
	if (ft_strcmp(s, ">") == 0)
		return (REDIR_OUT);
	if (ft_strcmp(s, ">>") == 0)
		return (APPEND);
	if (ft_strcmp(s, "<<") == 0)
		return (HEREDOC);
	return (WORD);
}

t_token	*new_token(char *value)
{
	t_token	*tok;

	tok = malloc(sizeof(t_token));
	if (!tok)
		return (NULL);
	tok->value = ft_strdup(value);
	tok->type = get_type(value);
	tok->next = NULL;
	return (tok);
}

void	add_token_back(t_token **head, t_token *new)
{
	t_token	*cur;

	if (!*head)
	{
		*head = new;
		return ;
	}
	cur = *head;
	while (cur->next)
		cur = cur->next;
	cur->next = new;
}

t_token	*build_tokens(char **text)
{
	t_token *head;
	int i;

	head = NULL;
	i = 0;
	while (text[i])
	{
		add_token_back(&head, new_token(text[i]));
		i++;
	}
	return (head);
}