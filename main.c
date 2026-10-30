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

void	free_tokens(t_token *head)
{
	t_token	*tmp;

	while (head)
	{
		tmp = head->next;
		free(head->value);
		free(head);
		head = tmp;
	}
}

int	main(void)
{
	char	*input;
	char	**text;
	t_token	*tokens;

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
			text = split(input);
			tokens = build_tokens(text);
			
			// char **text =  {tokens->type, tokens->value};
			// ft_print("%d ; %d", test);

			printf("type ; %d | value ; %s\n", tokens->type, tokens->value);

			free_tab(text);
			free_tokens(tokens);
		}
		free(input);
	}
	return (0);
}