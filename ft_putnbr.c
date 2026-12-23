#include "push_swap.h"

void ft_putchar(char c)
{
    write(1, &c, 1);
}

void	ft_putnbr(float n)
{
	int		tab[100];
	int		i;
	long	nb;

	i = 0;
	nb = n;
	if (nb < 0)
	{
		ft_putchar(('-'));
		nb = nb * (-1);
	}
	while (nb > 9)
	{
		tab[i] = (nb % 10) + '0';
		nb = nb / 10;
		i++;
	}
	tab[i] = nb + '0';
	while (i >= 0)
	{
		ft_putchar((tab[i]));
		i--;
	}
}