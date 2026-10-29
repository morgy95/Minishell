#include <errno.h>
#include <readline/readline.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int		ft_strlen(char *str);
int		ft_find(char *str, int start, char *search);
void	ft_print(char *str, char **charset);

char	**safe_maloc(char **txt, char *str);
int		countSeparator(char *str);
char	**split(char *str);