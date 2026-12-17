/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:25:53 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/16 20:25:56 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_max_bits(int size)
{
	int	max;
	int	bits;

	max = size - 1;
	bits = 0;
	while (max > 0)
	{
		max = max / 2;
		bits++;
	}
	return (bits);
}

void	push_all_back(t_stack *a, t_stack *b)
{
	while (b->size > 0)
	{
		op_push_a(a, b);
	}
}
void	radix_pass(t_stack *a, t_stack *b, int bit)
{
	int	num;
	int	i;

	num = a->size;
	i = 0;
	while (i < num)
	{
		if (((a->head->rank >> bit) & 1) == 0)
			op_push_b(a, b);
		else
			op_rotate_a(a);
		i++;
	}
}

void	radix_sort(t_stack *a, t_stack *b)
{
	int max_bits = get_max_bits(a->size);
	int bit = 0;
	assign_rank(a);
	if (is_sorted(a) == 1)
		return ;
	while (bit < max_bits)
	{
		radix_pass(a, b, bit);
		push_all_back(a, b);
		bit++;
	}
}