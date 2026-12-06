/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:43:40 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/06 17:01:28 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

int	main(int argc, char **argv)
{
	int size = 0;
	int *arr;
	if (argc < 2)
		return (1);

	arr = get_numbers(argc, argv, &size);
	if (!arr || has_duplicates(arr, size) == 1)
	{
        write(2, "Error\n", 6);
		free(arr);
		return (1);
    }
	free(arr);
	return (0);
}