/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lle-tuto <lle-tuto@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/29 12:05:46 by lle-tuto          #+#    #+#             */
/*   Updated: 2025/02/11 16:26:13 by lle-tuto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "struct.h"

static int	digit_check(char **argv, int i, int j)
{
	if (ft_issign(argv[i][j]))
	{
		if (!ft_isdigit(argv[i][j + 1]))
			return (0);
	}
	else if (ft_isdigit(argv[i][j]) && !ft_isdigit(argv[i][j + 1]) && argv[i][j
		+ 1] != ' ' && argv[i][j + 1] != '\0')
		return (0);
	return (1);
}

int	digit_signs(int argc, char **argv)
{
	int	i;
	int	j;

	i = 1;
	while (i < argc)
	{
		j = 0;
		while (argv[i][j])
		{
			if (ft_isdigit(argv[i][j]) || argv[i][j] == ' '
				|| ft_issign(argv[i][j]))
			{
				if (!digit_check(argv, i, j))
					return (-1);
			}
			else
				return (-1);
			j++;
		}
		i++;
	}
	return (1);
}

static void	add_front(t_lst **list, t_lst *new)
{
	if (!new)
		return ;
	if (!(*list))
	{
		*list = new;
		return ;
	}
	new->next = *list;
	*list = new;
}

static t_lst	*make_new_lst(long long content)
{
	t_lst	*list;

	list = malloc(sizeof(t_lst));
	if (!list)
		return (NULL);
	list->content = content;
	list->next = NULL;
	return (list);
}

t_lst	*list_maker(long long *tab, int size)
{
	t_lst	*stack_a;
	t_lst	*new;
	int		i;

	stack_a = NULL;
	i = size - 1;
	if (!ft_ismaxmin(tab[i]))
		return (NULL);
	stack_a = make_new_lst(tab[i]);
	if (!stack_a)
		return (NULL);
	i--;
	while (i >= 0)
	{
		if (!ft_ismaxmin(tab[i]))
			return (free_list(stack_a), NULL);
		new = make_new_lst(tab[i]);
		if (!new)
			return (free_list(stack_a), NULL);
		add_front(&stack_a, new);
		i--;
	}
	if (stack_a)
		stack_a->error = -1;
	return (stack_a);
}
