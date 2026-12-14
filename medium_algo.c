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
    
    if(size <= 0)
        return(0);
    while(i < size)
    {
        if((long)i * i == size)
            chunk_num = i;

        else if((long)i * i <= size)
            chunk_num = i + 1;
        i++;
    }
    return chunk_num;
}


void push_chunk(t_stack *a, t_stack *b, int start, int end)
{
    t_node *node;
    node = a->head;
    int i = 0;
    int size = a->size;
    if(a->head == NULL)
        return;
    while(i < size && node)
    {
        if(node->rank >= start && node->rank <= end)
            op_push_b(a, b);
        else
            op_rotate_a(a);
        node = a->head;
        i++;
    }
}

