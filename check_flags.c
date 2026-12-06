#include "push_swap.h"

int	check_flags(int argc, char **argv)
{
    int i = 1;
    int j = 0;
    char *flags[] = {"--simple", "--medium", "--complex", "--adaptive", NULL};
    char *duplic[] = {0};
    int f = 0;
    while(i < argc)
    {
        if(ft_strcmp(argv[i] , duplic[f]) == 0)
            break;
        if(ft_strcmp(argv[i], flags[j]) == 0)
            j++;

        duplic[f] = argv[i];
        f++;
        j++;
        i++;
    }
    return(0);
}