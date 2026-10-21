#include "source.h"

char **split(char **str)
{
    char **txt;
    int i = 0;
    while (str[i])
    {
        
    }
    
    return (txt);
}

int main(void)
{
    char *input = readline("morgy> ");
    if (input == NULL)
    {
        ft_print("Fermeture du terminal (CTRL + D)\n", NULL);
        return (0);
    }
    if (input[0] == '\0') { 
        printf("Vous avez simplement appuye sur Entree !\\n");
    } else {
        printf("Vous avez tape : %s", input);
    }
    free(input);
    return (0);
}