/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lle-tuto <lle-tuto@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/29 12:02:17 by lle-tuto          #+#    #+#             */
/*   Updated: 2025/02/11 16:10:31 by lle-tuto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "struct.h"

static long long	*int_tab(char **tab)
{
	int			i;
	long long	*array;

	i = 0;
	while (tab[i])
		i++;
	array = malloc(sizeof(long long) * i);
	if (!array)
		return (NULL);
	i = 0;
	while (tab[i])
	{
		if (ft_strlen(tab[i]) > 12)
			return (free(array), NULL);
		if (!ft_ismaxmin(ft_atol(tab[i])))
			return (free(array), NULL);
		array[i] = ft_atol(tab[i]);
		i++;
	}
	return (array);
}

static char	**fill_tab(int argc, char **argv)
{
	int		i;
	int		j;
	char	**the_tab;

	i = 1;
	j = 0;
	the_tab = malloc(sizeof(char *) * argc);
	if (!the_tab)
		return (free_matrix(the_tab, argc), NULL);
	while (i < argc)
	{
		the_tab[j] = ft_strdup(argv[i]);
		if (!the_tab[j])
			return (free_matrix(the_tab, argc), NULL);
		i++;
		j++;
	}
	the_tab[j] = 0;
	return (the_tab);
}

static long long	*one_tab(int argc, char **argv)
{
	char		**the_tab;
	long long	*tab;

	if (argc == 2)
	{
		the_tab = ft_split(argv[1], ' ');
		if (!the_tab)
			return (free_matrix(the_tab, count_all(argv, argc)), NULL);
	}
	else if (argc > 2 && (count_all(argv, argc)) == argc - 1)
	{
		the_tab = fill_tab(argc, argv);
		if (!the_tab)
			return (free_matrix(the_tab, count_all(argv, argc)), NULL);
	}
	else
		return (NULL);
	tab = int_tab(the_tab);
	if (!tab)
		return (free_matrix(the_tab, count_all(argv, argc)), NULL);
	if (!double_check(tab, count_all(argv, argc)))
		return (free_matrix(the_tab, count_all(argv, argc)), free(tab), NULL);
	free_matrix(the_tab, count_all(argv, argc));
	return (tab);
}

static t_lst	*list_fill(long long *tab, int tab_size)
{
	t_lst	*new_list;

	new_list = list_maker(tab, tab_size);
	if (!new_list)
		return (NULL);
	if (!is_sorted(new_list))
	{
		new_list->error = 2;
		return (free(tab), new_list);
	}
	sorting(&new_list, tab, tab_size);
	free(tab);
	tab = NULL;
	return (new_list);
}

t_lst	*entry_check(int argc, char **argv)
{
	long long	*tab;
	t_lst		*list;
	t_lst		*new_list;
	int			tab_size;

	new_list = NULL;
	list = malloc(sizeof(t_lst));
	if (!list)
		return (NULL);
	list->error = -1;
	if (digit_signs(argc, argv) < 0)
		return (free(list), NULL);
	tab_size = count_all(argv, argc);
	if (tab_size < 1)
		return (free(list), NULL);
	tab = one_tab(argc, argv);
	if (!tab)
		return (free(list), NULL);
	free(list);
	list = NULL;
	new_list = list_fill(tab, tab_size);
	if (!new_list)
		return (NULL);
	return (new_list);
}
