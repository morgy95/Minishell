#include "source.h"

void	free_tab(char **tab)
{
	int	i;

	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

int	main(void)
{
	char	*input;
	// char	**text;
	// t_token	*tokens;
	// int		i;

	while (1)
	{
		input = readline("morgy> ");
		if (!input)
		{
			printf("exit\n");
			break ;
		}
		if (*input)
		{
			// text = split(input);

			// printf("type ; %d | value ; %s\n", tokens->type, tokens->value);

			// lst_free_list(tokens);
		}
		free(input);
	}
	return (0);
}
