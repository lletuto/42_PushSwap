/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lle-tuto <lle-tuto@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/29 12:19:33 by lle-tuto          #+#    #+#             */
/*   Updated: 2025/02/11 16:18:31 by lle-tuto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "struct.h"

int	ft_ismaxmin(long long nb)
{
	if (nb < -2147483648 || nb > 2147483647)
		return (0);
	return (1);
}

long long	ft_atol(const char *str)
{
	int			i;
	long long	res;
	int			signe;

	i = 0;
	res = 0;
	signe = 1;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			signe = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = res * 10 + str[i] - '0';
		i++;
	}
	res = res * signe;
	return (res);
}

int	is_sorted(t_lst *list)
{
	t_lst	*previous;

	previous = NULL;
	while (list->next)
	{
		previous = list;
		list = list->next;
		if (list->content < previous->content)
			return (1);
	}
	return (0);
}

int	double_check(long long *tab, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			if (tab[j] == tab[i])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void	free_list(t_lst *list)
{
	t_lst	*next;

	next = NULL;
	if (!list)
		return ;
	while (list)
	{
		next = list->next;
		free(list);
		list = next;
	}
	list = NULL;
}
