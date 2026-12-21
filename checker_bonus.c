/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:18:26 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/21 15:25:58 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	empty_arg(int argc, char **argv)
{
	int	i;
	int	j;

	i = 1;
	while (i < argc)
	{
		j = 0;
		while (argv[i][j] == ' ')
			j++;
		if (argv[i][j] == '\0')
			return (1);
		i++;
	}
	return (0);
}

static int	check_arg(int argc, char **argv, t_stack *a, t_stack *b)
{
	int	size;
	int	*arr;

	b->head = NULL;
	b->size = 0;
	if (empty_arg(argc, argv) == 1)
		return (-1);
	arr = get_numbers(argc, argv, &size, 1);
	if (!arr)
		return (-1);
	if (has_duplicates(arr, size) || do_stack(a, arr, size) == 0)
	{
		free(arr);
		return (-1);
	}
	free(arr);
	return (0);
}

int	main(int argc, char **argv)
{
	int		num;
	t_stack	a;
	t_stack	b;

	if (argc < 2)
		return (0);
	if (check_arg(argc, argv, &a, &b) == -1)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	num = run_checker(&a, &b);
	if (num == -1)
		return (1);
	free_all(&a);
	free_all(&b);
	return (0);
}
