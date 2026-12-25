#include "minishell.h"

void    read_of_list(t_token *token)
{
    t_token *lst;

    if (!token)
        printf("La liste est vide !\n");
    lst = token;
    while (lst)
    {
        printf("type = %d - value = %s\n", lst->type, lst->value);
        lst = lst->next;
    }
}

int	main(void)
{
	char	*input;
	t_token	*tokens;

	tokens = NULL;
	while (1)
	{
		input = readline("morgy> ");
		if (!input || ft_strcmp(input, "exit") == 0)
		{
			printf("exit\n");
			break ;
		}
		if (*input)
		{
			tokens = extract_element(input);
			printf("taille = %d\n", lst_size(tokens));
			if (!tokens)
			{
				free(input);
				continue ;
			}
			read_of_list(tokens);
			lst_free_list(tokens);
		}
		free(input);
	}
	return (0);
}
