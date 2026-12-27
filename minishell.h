#ifndef MINISHELL_H
# define MINISHELL_H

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

// ========================= STRUCTURE.C ======================= //
t_token_type		token_get_type(char *s);

// =========================== LST.C =========================== //
t_token				*lst_new(char *value);
t_token				*lst_last(t_token **lst);
void				lst_add_back(t_token **lst, t_token *node);
void				lst_free_list(t_token *lst);
int					lst_size(t_token *lst);

// ======================== LST_UTIL.c ========================= //
char				*lst_join_content(t_token *list_start, t_token *list_end);
void    			free_node(t_token *node);
void    			remove_node(t_token **list, t_token *node);

// ======================== CHECKING.C ========================= //

// ========================== SPLIT.C ========================== //
t_token				*extract_element(char *str);

// =========================== UTIL.C ========================== //
int					ft_strlen(char *str);
int					ft_strcmp(char *s1, char *s2);
char				*ft_strdup(char *str);
char	            *ft_substr(char *str, int start, int len);
char				*ft_strjoin(char *s1, char *s2);

// =========================== UTIL2.C ========================== //
int					ft_strncmp(const char *s1, const char *s2, size_t n);

// ======================== ERROR_CASE.C ======================== //
int					ft_error_case(t_token *list);

#endif
