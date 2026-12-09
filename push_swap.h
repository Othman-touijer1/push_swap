/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:43:27 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/09 11:29:11 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include <stdio.h> //remove before push
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*next;
}					t_node;

typedef struct p_stack
{
	t_node			*head;
	int				size;
}					t_stack;

int					is_valid_num(char *str);
int					has_duplicates(int *arr, int size);
int					count_num(int argc, char **argv, int start);
int					process_args(char *argv, int *arr, int *index);
int					*get_numbers(int argc, char **argv, int *size, int start);
int					check_flags(int argc, char **argv);
t_node				*new_node(int value);
void				add_back(t_stack *stack, t_node *node);
int					build_stack(t_stack *a, int *arr, int size);
void				free_stack(t_stack *stack);

#endif