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
	int		err;

	while (1)
	{
		input = readline("morgy> ");
		if (!input || ft_strcmp(input, "exit") == 0)
		{
			printf("exit\n");
			free(input);
			break ;
		}
		if (*input)
		{
			// add_history(input);
			tokens = extract_element(input);
			read_of_list(tokens);
			if (tokens)
			{
				err = ft_error_case(tokens);
				if (err == 2)
					read_of_list(tokens);
				else if (err)
					printf("ERROR\n");
				lst_free_list(tokens);
			}
		}
		free(input);
	}
	rl_clear_history();
	return (0);
}
