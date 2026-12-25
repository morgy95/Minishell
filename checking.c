#include "minishell.h"

int	checkout_str_element(char c)
{
	if (c == '\0')
		return (1);
	if (c == ' ')
		return (1);
	if (c == '|')
		return (2);
	if (c == '<')
		return (3);
	if (c == '>')
		return (4);
	if (c == '>')
		return (5);
	if (c == '<')
		return (6);
	return (0);
}
