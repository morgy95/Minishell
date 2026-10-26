#include "source.h"

int	countSpace(char *str)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (str[i])
	{
		if ((str[i] == ' ' && str[i + 1] != ' '))
		{
			j++;
		}
		i++;
	}
	j++;
	return (j);
}

char	**safe_maloc(char **txt, char *str)
{
	int	i;
	int	j;
	int	start;

	txt = malloc((countSpace(str) + 1) * sizeof(char *));
	i = 0;
	j = 0;
	start = 0;
	while (str[i])
	{
		if (str[0] == ' ')
			i++;
		if ((str[i] == ' ' && str[i + 1] != ' ') || str[i + 1] == '\0')
		{
			txt[j] = malloc((i - start) * sizeof(char));
			j++;
			start = i;
		}
		i++;
	}
	return (txt);
}

char	**split(char *str)
{
	char **txt;
	int i = 0;
	int a = 0;
	int j = 0;

	printf("\n");
	txt = safe_maloc(txt, str);
	while (str[i])
	{
		txt[j][a] = str[i];
		if ((str[i] == ' ' && str[i + 1] != ' ') || str[i + 1] == '\0')
		{
			if (str[i + 1] == '\0' && str[i] != ' ')
			{
				txt[j][a] = str[i];
				a++;
			}
			txt[j][a] = '\0';
			a = 0;
			j++;
		}
		a++;
		i++;
	}
	txt[j] = '\0';
	return (txt);
}