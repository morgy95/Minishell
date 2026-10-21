#include <source.h>

int ft_strlen(char* str)
{
    int i;

    i = 0;
    while (str[i] != '\0')
        i++;
    return (i);
}

int ft_find(char* str, int start, char* search)
{
    int j = 0;

    while (str[start])
    {
        if (str[start] == search[0])
        {
            while (search[j])
            {
                if (str[start + j] != search[j])
                    break;
                else if (j == ft_strlen(search) - 1)
                {
                    return (start);
                }
                j++;
            } 
        }
        start++;
    }
    return (start);
}

void    ft_print(char* str, char** charset)
{
    int i = 0;
    int repere = 0;
    int start = 0;

    if (charset == NULL)
    {
        write(1, str, ft_strlen(str));
    }
    else
    {
        while (charset[i][0])
        {
            repere = ft_find(str, repere, "%d");
            while (start < repere)
            {
                write(1, &str[start], 1);
                start++;
            }
            write(1, charset[i], ft_strlen(charset[i]));
            start += 2;
            repere = start;
            i++;
        }
    }
    write(1, "\n", 1);
}