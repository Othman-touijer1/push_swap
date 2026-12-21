/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:43:40 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/21 17:18:44 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	*read_from_in(int argc, char **argv, int *size)
{
	int	start;
	int	*arr;

	start = check_flags(argc, argv);
	if (start == -1)
		return (NULL);
	arr = get_numbers(argc, argv, size, start);
	if (!arr)
		return (NULL);
	if (has_duplicates(arr, *size))
	{
		free(arr);
		return (NULL);
	}
	return (arr);
}

// static void	print_stack(t_stack *a)
// {
// 	t_node	*node;

// 	node = (*a).head;
// 	while (node)
// 	{
// 		printf("%d\n", node->value);
// 		node = node->next;
// 	}
// }

int	main(int argc, char **argv)
{
	int		size;
	int		*arr;
	float	disorder;
	t_stack	a;
	t_stack	b;

	if (argc < 2)
		return (0);
	arr = read_from_in(argc, argv, &size);
	if (!arr || do_stack(&a, arr, size) == 0)
	{
		free(arr);
		write(2, "Error\n", 6);
		return (1);
	}
	disorder = this_is_disorder(arr, size);
	b.head = NULL;
	b.size = 0;
	select_algorithm(&a, &b, get_mode(argc, argv), disorder);
	// print_stack(&a);
	free_all(&a);
	free_all(&b);
	free(arr);
	return (0);
}
