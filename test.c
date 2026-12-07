#include "push_swap.h"

int	check_flags1(int argc, char **argv)
{
	int		i;
	int		j;
	int		f;
	char	*flags[5] = {"--simple", "--medium", "--complex",
		"--adaptive", NULL};
	char	*duplic[4];

	i = 1;
	f = 0;
	while (i < argc)
	{
		j = 0;
		while (flags[j])
		{
			if (ft_strcmp(argv[i], flags[j]) == 0)
            {
                duplic[f] = argv[i];
                f++;
                break;
            }
			j++;
		}
        if(flags[j] == '\0')
            return(1);
		i++;
	}
    duplic[j] = NULL;
	return (0);
}