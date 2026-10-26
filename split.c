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

	i = 0;
	j = 0;
	start = 0;
	txt = malloc((countSpace(str) + 1) * sizeof(char *));
	if (!txt)
		return (NULL);
	while (str[i])
	{
		while (str[i] == ' ')
			i++;
		if (str[i] == '\0')
			break ;
		start = i;
		while (str[i] && str[i] != ' ')
			i++;
		txt[j] = malloc((i - start + 1) * sizeof(char));
		j++;
	}
	txt[j] = NULL;
	return (txt);
}

char	**split(char *str)
{
	char	**txt;

	int(i) = 0;
	int(j) = 0;
	int(a) = 0;
	txt = safe_maloc(txt, str);
	if (!txt)
		return (NULL);
	while (str[i])
	{
		while (str[i] == ' ')
			i++;
		if (str[i] == '\0')
			break ;
		a = 0;
		while (str[i] && str[i] != ' ')
		{
			txt[j][a] = str[i];
			a++;
			i++;
		}
		txt[j][a] = '\0';
		j++;
	}
	return (txt);
}
