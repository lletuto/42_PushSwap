/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lle-tuto <lle-tuto@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 16:26:22 by lle-tuto          #+#    #+#             */
/*   Updated: 2025/02/12 12:23:00 by lle-tuto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "struct.h"

void	radix_sort(t_lst **stack_a, int max, int size)
{
	int				i;
	int				j;
	unsigned int	bit;
	t_lst			*stack_b;

	i = 0;
	stack_b = NULL;
	bit = 0;
	while (i < max)
	{
		j = 0;
		while (j < size)
		{
			bit = ((*stack_a)->index >> i) & 1;
			if (!bit)
				push(stack_a, &stack_b, "pb");
			else
				rotate(stack_a, &stack_b, "ra");
			j++;
		}
		while (stack_b)
			push(stack_a, &stack_b, "pa");
		i++;
	}
}

void	sort_three(t_lst **stack_a, t_lst **stack_b)
{
	t_lst	*a;
	t_lst	*b;
	t_lst	*c;

	a = *stack_a;
	b = a->next;
	c = a->next->next;
	if (c->content < a->content && a->content < b->content)
		r_rotate(stack_a, stack_b, "rra");
	else if (a->content < c->content && c->content < b->content)
	{
		swap(stack_a, stack_b, "sa");
		rotate(stack_a, stack_b, "ra");
	}
	else if (b->content < a->content && a->content < c->content)
		swap(stack_a, stack_b, "sa");
	else if (c->content < b->content && b->content < a->content)
	{
		rotate(stack_a, stack_b, "ra");
		swap(stack_a, stack_b, "sa");
	}
	else if (b->content < c->content && c->content < a->content)
		rotate(stack_a, stack_b, "ra");
}

static int	find_pos_min(t_lst **stack_a, int index)
{
	t_lst	*current;
	int		i;

	i = 0;
	current = *stack_a;
	while (current)
	{
		if (current->index == index)
			break ;
		i++;
		current = current->next;
	}
	return (i);
}

void	sort_five(t_lst **stack_a, t_lst **stack_b)
{
	t_lst	*a;
	int		i;
	int		pos;

	i = 0;
	pos = 0;
	while (i < 2)
	{
		pos = find_pos_min(stack_a, i);
		a = *stack_a;
		while (a->index != i)
		{
			if (pos > 2)
				r_rotate(stack_a, stack_b, "rra");
			else
				rotate(stack_a, stack_b, "ra");
			a = *stack_a;
		}
		push(stack_a, stack_b, "pb");
		i++;
	}
	sort_three(stack_a, stack_b);
	push(stack_a, stack_b, "pa");
	push(stack_a, stack_b, "pa");
}

void	sort_four(t_lst **stack_a, t_lst **stack_b)
{
	t_lst	*a;
	int		i;
	int		pos;

	i = 0;
	pos = find_pos_min(stack_a, 0);
	a = *stack_a;
	while (a->index != i)
	{
		if (pos > 2)
			r_rotate(stack_a, stack_b, "rra");
		else
			rotate(stack_a, stack_b, "ra");
		a = *stack_a;
	}
	push(stack_a, stack_b, "pb");
	sort_three(stack_a, stack_b);
	push(stack_a, stack_b, "pa");
}
