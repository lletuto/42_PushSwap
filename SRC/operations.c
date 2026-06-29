/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lle-tuto <lle-tuto@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 15:37:20 by lle-tuto          #+#    #+#             */
/*   Updated: 2025/02/10 16:15:57 by lle-tuto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "struct.h"

static void	swapping(t_lst **stack_a)
{
	t_lst	*first;
	t_lst	*second;

	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	first = *stack_a;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack_a = second;
}

void	swap(t_lst **stack_a, t_lst **stack_b, char *str)
{
	if (!ft_strncmp(str, "sa", 2))
	{
		swapping(stack_a);
		ft_printf("sa\n");
	}
	if (!ft_strncmp(str, "sb", 2))
	{
		swapping(stack_b);
		ft_printf("sb\n");
	}
	if (!ft_strncmp(str, "ss", 2))
	{
		swapping(stack_a);
		swapping(stack_b);
		ft_printf("ss\n");
	}
}

static void	pushing(t_lst **stack_one, t_lst **stack_two)
{
	t_lst	*first;
	t_lst	*second;

	if (!stack_one || !*stack_one)
		return ;
	first = *stack_one;
	second = *stack_two;
	*stack_one = first->next;
	first->next = second;
	*stack_two = first;
}

void	push(t_lst **stack_a, t_lst **stack_b, char *str)
{
	if (!ft_strncmp(str, "pa", 2))
	{
		pushing(stack_b, stack_a);
		ft_printf("pa\n");
	}
	if (!ft_strncmp(str, "pb", 2))
	{
		pushing(stack_a, stack_b);
		ft_printf("pb\n");
	}
}
