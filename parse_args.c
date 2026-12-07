/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:42:55 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/07 14:20:51 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_num(int argc, char **argv, int start)
{
	int	i;
	int	j;
	int	counter;

	i = start;
	counter = 0;
	while (i < argc)
	{
		j = 0;
		while (argv[i][j])
		{
			if (argv[i][j] != ' ' && (j == 0 || argv[i][j - 1] == ' '))
				counter++;
			j++;
		}
		i++;
	}
	return (counter);
}

int	process_args(char *argv, int *arr, int *index)
{
	int		i;
	int		start;
	int		len;
	int		num;
	char	*str;

	i = 0;
	while (argv[i])
	{
		while (argv[i] == ' ')
			i++;
		if (argv[i] == '\0')
			break ;
		start = i;
		while (argv[i] && argv[i] != ' ')
			i++;
		len = i - start;
		str = malloc((len + 1) * sizeof(char));
		if (!str)
			return (-1);
		ft_memcpy(str, argv + start, len);
		str[len] = '\0';
		if (is_valid_num(str) == 0)
			return (-1);
		num = ft_atoi(str);
		free(str);
		arr[*index] = num;
		(*index)++;
	}
	return (0);
}

int	*get_numbers(int argc, char **argv, int *size, int start)
{
	int *arr;
	int i;
	int index;

	*size = count_num(argc, argv, start);
	if (*size == 0)
		return (NULL);

	arr = malloc((*size) * sizeof(int));
	if (!arr)
		return (NULL);
	i = start;

	index = 0;
	while (i < argc)
	{
		if (process_args(argv[i], arr, &index) == -1)
		{
			free(arr);
			return (NULL);
		}
		i++;
	}
	return (arr);
}