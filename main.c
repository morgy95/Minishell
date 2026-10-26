#include "source.h"

int	main(void)
{
	int i = 0;
	int j = 0;
	char **text;
	char *input = readline("morgy> ");
	if (input == NULL)
	{
		ft_print("Fermeture du terminal (CTRL + D)\n", NULL);
		return (0);
	}
	if (input[0] == '\0')
	{
		printf("Vous avez simplement appuye sur Entree !\\n");
	}
	else
	{
		printf("Vous avez tape : %s", input);
		text = split(input);
		while (text[i])
		{
			ft_print(text[i], NULL);
			// printf("%s\n", text[i]);
			i++;
		}
	}

	while (text[i])
	{
		free(text[i]);
		i++;
	}
	free(text);
	free(input);
	return (0);
}