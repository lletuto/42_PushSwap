/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lle-tuto <lle-tuto@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 14:43:06 by lle-tuto          #+#    #+#             */
/*   Updated: 2025/02/11 12:32:47 by lle-tuto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "struct.h"

static void	sorting_index(long long *tab, int size)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			if (tab[j] < tab[i] && i != j)
				ft_swap(&tab[j], &tab[i]);
			j++;
		}
		i++;
	}
}

static void	index_giver(t_lst **list, long long *tab, int size)
{
	int		i;
	t_lst	*current;

	i = 0;
	current = *list;
	while (i < size)
	{
		current = *list;
		while (current)
		{
			if (current->content == tab[i])
			{
				current->index = i;
				break ;
			}
			current = current->next;
		}
		i++;
	}
}

static int	bit_max(t_lst **list)
{
	int				max;
	t_lst			*current;
	unsigned int	res;
	int				i;

	max = 0;
	current = *list;
	while (current)
	{
		i = 0;
		while (i < 32)
		{
			res = (current->index >> i) & 1;
			i++;
			if (res == 1 && i > max)
				max = i;
		}
		current = current->next;
	}
	return (max);
}

static void	small_sort(t_lst **stack_a, int size)
{
	t_lst	*stack_b;

	stack_b = NULL;
	if (size == 2)
		swap(stack_a, &stack_b, "sa");
	if (size == 3)
		sort_three(stack_a, &stack_b);
	if (size == 4)
		sort_four(stack_a, &stack_b);
	if (size == 5)
		sort_five(stack_a, &stack_b);
}

void	sorting(t_lst **list, long long *tab, int size)
{
	int	max;

	max = 0;
	sorting_index(tab, size);
	index_giver(list, tab, size);
	if (size <= 5)
		small_sort(list, size);
	else
	{
		max = bit_max(list);
		radix_sort(list, max, size);
	}
	(*list)->error = 1;
}
