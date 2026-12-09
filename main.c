/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:43:40 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/09 13:39:32 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	int	size;
	int	*arr;
	int	start;

	size = 0;
	if (argc < 2)
		return (1);
	start = check_flags(argc, argv);
	if (start == -1)
		return (write(2, "Error\n", 6), 1);
	arr = get_numbers(argc, argv, &size, start);
	if (!arr || has_duplicates(arr, size) == 1)
	{
		write(2, "Error\n", 6);
		free(arr);
		return (1);
	}
	do_stack()
	free(arr);
	return (0);
}
