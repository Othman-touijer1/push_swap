#include "push_swap.h"

int	is_sorted(t_stack *a)
{
	t_node	*node;

	node = a->head;
	while (node && node->next)
	{
		if (node->value > node->next->value)
			return (0);
		node = node->next;
	}
	return (1);
}

int	find_rank(t_stack *a, int rank)
{
	t_node	*node;
	int		index;

	node = a->head;
	index = 0;
	while (node)
	{
		if (node->rank == rank)
			break ;
		index++;
		node = node->next;
	}
	return (index);
}

void	move(t_stack *a, int rank)
{
	int	index;

	index = find_rank(a, rank);
	if (index < a->size / 2)
	{
		while (index > 0)
		{
			op_rotate_a(a);
			//(*rotations)++;
			index--;
		}
	}
	else
	{
		while (index < a->size)
		{
			rrotate_a(a);
			//(*rotations)++;
			index++;
		}
	}
}

void	simple_sort(t_stack *a, t_stack *b)
{
	int	rank;


	if (is_sorted(a))
		return ;
	assign_rank(a);
	rank = 0;
	while (a->size > 0)
	{
		move(a, rank);
		op_push_b(a, b);
		rank++;
	}
	while (b->size > 0)
	{
		op_push_a(a, b);
	}
	// printf("Rotations: %d\n", rotations);
	// printf("Pushes: %d\n", pushes);
	// printf("Total: %d\n", rotations + pushes);
}
