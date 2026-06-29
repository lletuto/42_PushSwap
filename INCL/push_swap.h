/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lle-tuto <lle-tuto@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 12:32:21 by lle-tuto          #+#    #+#             */
/*   Updated: 2025/02/11 16:25:25 by lle-tuto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft2/libft.h"
# include "struct.h"
# include <stdlib.h>

/*Utils*/
void		putstr2(char *str);
void		free_matrix(char **matrix, int floors);
int			count_all(char **s, int argc);

/*Utils 2*/
int			ft_ismaxmin(long long nb);
long long	ft_atol(const char *str);
int			is_sorted(t_lst *list);
int			double_check(long long *tab, int size);
void		free_list(t_lst *list);

/*Operations*/
void		swap(t_lst **stack_a, t_lst **stack_b, char *str);
void		push(t_lst **stack_a, t_lst **stack_b, char *str);
void		rotate(t_lst **stack_a, t_lst **stack_b, char *str);
void		r_rotate(t_lst **stack_a, t_lst **stack_b, char *str);

/*Sorting*/
void		radix_sort(t_lst **stack_a, int max, int size);
void		sort_three(t_lst **stack_a, t_lst **stack_b);
void		sort_five(t_lst **stack_a, t_lst **stack_b);
void		sort_four(t_lst **stack_a, t_lst **stack_b);
void		sorting(t_lst **list, long long *tab, int size);

/*Lists*/
t_lst		*list_maker(long long *tab, int size);

/*Parsing*/
int			digit_signs(int argc, char **argv);
t_lst		*entry_check(int argc, char **argv);

#endif