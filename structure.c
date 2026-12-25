#include "minishell.h"

t_token_type	token_get_type(char *s)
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
