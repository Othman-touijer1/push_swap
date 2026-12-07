/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:43:27 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/07 14:19:26 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include <stdio.h> //remove before push
# include <stdlib.h>
# include <unistd.h>

int	is_valid_num(char *str);
int	has_duplicates(int *arr, int size);
int	count_num(int argc, char **argv, int start);
int	process_args(char *argv, int *arr, int *index);
int	*get_numbers(int argc, char **argv, int *size, int start);
int	check_flags(int argc, char **argv);

#endif