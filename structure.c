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
