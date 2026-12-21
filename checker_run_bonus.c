/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_run_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:26:38 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/21 15:27:49 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	checker_error(t_stack *a, t_stack *b, char *line)
{
	char	*tmp;

	free(line);
	tmp = get_next_line(0);
	while (tmp)
	{
		free(tmp);
		tmp = get_next_line(0);
	}
	free_all(a);
	free_all(b);
	write(2, "Error\n", 6);
}

int	run_checker(t_stack *a, t_stack *b)
{
	char	*line;

	line = get_next_line(0);
	while (line)
	{
		if (line[ft_strlen(line) - 1] == '\n')
			line[ft_strlen(line) - 1] = '\0';
		if (exec_instruction(a, b, line) == -1)
		{
			checker_error(a, b, line);
			return (-1);
		}
		free(line);
		line = get_next_line(0);
	}
	if (is_sorted(a) && b->size == 0)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	return (0);
}
