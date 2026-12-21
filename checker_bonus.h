/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:28:30 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/21 15:28:31 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include "get_next_line.h"
# include "push_swap.h"
# include <stdlib.h>
# include <unistd.h>

int		exec_swap(t_stack *a, t_stack *b, char *line);
int		exec_push(t_stack *a, t_stack *b, char *line);
int		exec_rotate(t_stack *a, t_stack *b, char *line);
int		exec_rrotate(t_stack *a, t_stack *b, char *line);
int		exec_instruction(t_stack *a, t_stack *b, char *line);
void	checker_error(t_stack *a, t_stack *b, char *line);
int		run_checker(t_stack *a, t_stack *b);

#endif