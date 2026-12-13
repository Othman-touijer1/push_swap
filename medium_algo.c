#include "push_swap.c"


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

int	calculate_chunk_size(int size)
{
    int i = 0;
    int chunk_num;
    while(i < size)
    {
        if(i * i == size)
            chunk_num = i;

        else if(i * i <= size)
            chunk_num = i + 1;
        i++;
    }
    return chunk_num;
}


int valid_chunk(t_stack *a, int start, int end)
{
    t_node = *node;
    int index = 0;
    node = a->head;
    while(node)
    {
        if(node->rank >= start && node->rank <= end)
            return index;
        index++;
        node = node->next;
    }
    return index;
}

