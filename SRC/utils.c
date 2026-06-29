/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lle-tuto <lle-tuto@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 12:39:45 by lle-tuto          #+#    #+#             */
/*   Updated: 2025/02/11 14:17:12 by lle-tuto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "struct.h"

void	putstr2(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(2, &str[i], 1);
		i++;
	}
}

void	free_matrix(char **matrix, int floors)
{
	int	i;

	if (!matrix)
		return ;
	i = 0;
	while (i < floors && matrix[i])
	{
		free(matrix[i]);
		matrix[i] = NULL;
		i++;
	}
	free(matrix);
	matrix = NULL;
}

static int	count_nb(char *s, char c)
{
	int	i;
	int	nb;

	i = 1;
	nb = 0;
	if (s[0] != c && s[0] != '\0')
		nb++;
	while (s[i])
	{
		if (s[i - 1] == c && s[i] != c && s[i])
			nb++;
		i++;
	}
	return (nb);
}

int	count_all(char **s, int argc)
{
	int	j;
	int	count;

	j = 1;
	count = 0;
	while (j < argc)
	{
		count += count_nb(s[j], ' ');
		j++;
	}
	return (count);
}
