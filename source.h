#include <errno.h>
#include <readline/readline.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

typedef enum e_token_type
{
	WORD,
	PIPE,
	REDIR_IN,
	REDIR_OUT,
	APPEND,
	HEREDOC
}					t_token_type;

typedef struct s_token
{
	t_token_type	type;
	char			*value;
	struct s_token	*next;
}					t_token;

int					ft_strlen(char *str);
int					ft_find(char *str, int start, char *search);
void				ft_print(char *str, char **charset);

char				**safe_maloc(char **txt, char *str);
int					countSeparator(char *str);
char				**split(char *str);

int					ft_strcmp(char *s1, char *s2);
char				*ft_strdup(char *str);
t_token_type		get_type(char *s);

t_token				*lst_new(char *value);
t_token				*lst_last(t_token **lst);
void				lst_addd_back(t_token **lst, t_token *node);
void				lst_free_list(t_token *lst);
int					lst_size(t_token *lst);
