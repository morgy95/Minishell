#include "source.h"

int	countSeparator(char *str)
{
	int	i;
	int	j;
	int	checkText;

	i = 0;
	j = 0;
	checkText = 0;
	while (str[i])
	{
		if ((str[i] == ' ' && str[i + 1] != ' '))
			j++;
		if ((str[i] == '"' && str[i - 1] != '\\'))
		{
			i++;
			checkText++;
			if (checkText % 2 == 0)
				j++;
			while (str[i] && str[i] != '"')
				i++;
		}
		i++;
	}
	j++;
	return (j);
}

int	lenght_text(char *str, int start)
{
	int	i;

	i = 0;
	if (str[start] != '"')
		return (0);
	start++;
	while (str[start] && str[start] != '"')
	{
		i++;
		start++;
	}
	return (i);
}

char	**safe_maloc2(char **txt, char *str)
{
	int	i;
	int	j;
	int	start;

	i = 0;
	j = 0;
	start = 0;
	while (str[i])
	{
		while (str[i] == ' ')
			i++;
		if (str[i] == '\0')
			break ;
		if (str[i] != '"')
		{
			start = i;
			while (str[i] && str[i] != ' ' && str[i] != '"')
				i++;
			txt[j] = malloc((i - start + 1) * sizeof(char));
			j++;
		}
		else if (str[i] == '"')
		{
			txt[j] = malloc((i - start + 1) * sizeof(char));
			if (!txt[j])
				return (NULL);
			j++;
			i += lenght_text(str, i) + 1;
		}
		i++;
	}
	txt[j] = NULL;
	return (txt);
}

char	**safe_maloc(char **txt, char *str)
{
	txt = malloc((countSeparator(str) + 1) * sizeof(char *));
	if (!txt)
		return (NULL);
	txt = safe_maloc2(txt, str);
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
		while (str[i] && str[i] != ' ' && str[i] != '"')
		{
			txt[j][a] = str[i];
			a++;
			i++;
		}
		if (str[i] == '"')
		{
			i++;
			while (str[i] && str[i] != '"')
			{
				txt[j][a] = str[i];
				a++;
				i++;
			}
			i++;
		}
		txt[j][a] = '\0';
		j++;
	}
	return (txt);
}
