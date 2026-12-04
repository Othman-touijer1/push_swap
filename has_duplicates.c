#include "push_swap.h"

int	has_duplicates(char **argv, int start)
{
    int i = start;
    int j;
    while(argv[i])
    {
        j = i + 1;
        while(argv[j])
        {
            if(ft_atoi(argv[i]) == ft_atoi(argv[j]))
                return (1);
            j++;
        }
        i++;
    }
    return(0);
}

