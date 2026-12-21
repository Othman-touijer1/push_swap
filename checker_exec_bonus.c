/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_exec_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:17:01 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/21 15:17:14 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	exec_swap(t_stack *a, t_stack *b, char *line)
{
	if (ft_strcmp(line, "sa") == 0)
	{
		swap(a);
		return (0);
	}
	else if (ft_strcmp(line, "sb") == 0)
	{
		swap(b);
		return (0);
	}
	else if (ft_strcmp(line, "ss") == 0)
	{
		swap(a);
		swap(b);
		return (0);
	}
	return (-1);
}

int	exec_push(t_stack *a, t_stack *b, char *line)
{
	if (ft_strcmp(line, "pa") == 0)
	{
		push(b, a);
		return (0);
	}
	else if (ft_strcmp(line, "pb") == 0)
	{
		push(a, b);
		return (0);
	}
	return (-1);
}

int	exec_rotate(t_stack *a, t_stack *b, char *line)
{
	if (ft_strcmp(line, "ra") == 0)
	{
		rotate(a);
		return (0);
	}
	else if (ft_strcmp(line, "rb") == 0)
	{
		rotate(b);
		return (0);
	}
	else if (ft_strcmp(line, "rr") == 0)
	{
		rotate(a);
		rotate(b);
		return (0);
	}
	return (-1);
}

int	exec_rrotate(t_stack *a, t_stack *b, char *line)
{
	if (ft_strcmp(line, "rra") == 0)
	{
		rrotate(a);
		return (0);
	}
	else if (ft_strcmp(line, "rrb") == 0)
	{
		rrotate(b);
		return (0);
	}
	else if (ft_strcmp(line, "rrr") == 0)
	{
		rrotate(a);
		rrotate(b);
		return (0);
	}
	return (-1);
}

int	exec_instruction(t_stack *a, t_stack *b, char *line)
{
	if (exec_push(a, b, line) == 0)
		return (0);
	else if (exec_rotate(a, b, line) == 0)
		return (0);
	else if (exec_rrotate(a, b, line) == 0)
		return (0);
	else if (exec_swap(a, b, line) == 0)
		return (0);
	return (-1);
}
