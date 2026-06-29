/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lle-tuto <lle-tuto@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 11:59:34 by lle-tuto          #+#    #+#             */
/*   Updated: 2025/02/10 16:16:11 by lle-tuto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "struct.h"

static void	rotating(t_lst **stack)
{
	t_lst	*first;
	t_lst	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	last = *stack;
	while (last->next)
		last = last->next;
	first = *stack;
	*stack = first->next;
	first->next = NULL;
	last->next = first;
}

void	rotate(t_lst **stack_a, t_lst **stack_b, char *str)
{
	if (!ft_strncmp(str, "ra", 2))
	{
		rotating(stack_a);
		ft_printf("ra\n");
	}
	if (!ft_strncmp(str, "rb", 2))
	{
		rotating(stack_b);
		ft_printf("rb\n");
	}
	if (!ft_strncmp(str, "rr", 2))
	{
		rotating(stack_a);
		rotating(stack_b);
		ft_printf("rr\n");
	}
}

static void	r_rotating(t_lst **stack)
{
	t_lst	*last;
	t_lst	*new_last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	last = *stack;
	while (last->next)
	{
		new_last = last;
		last = last->next;
	}
	new_last->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	r_rotate(t_lst **stack_a, t_lst **stack_b, char *str)
{
	if (!ft_strncmp(str, "rra", 3))
	{
		r_rotating(stack_a);
		ft_printf("rra\n");
	}
	if (!ft_strncmp(str, "rrb", 3))
	{
		r_rotating(stack_b);
		ft_printf("rrb\n");
	}
	if (!ft_strncmp(str, "rrr", 3))
	{
		r_rotating(stack_a);
		r_rotating(stack_b);
		ft_printf("rrr\n");
	}
}
