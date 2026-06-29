/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lle-tuto <lle-tuto@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 12:31:52 by lle-tuto          #+#    #+#             */
/*   Updated: 2025/02/11 16:18:48 by lle-tuto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "struct.h"

int	main(int argc, char **argv)
{
	t_lst	*list;

	list = NULL;
	if (argc < 2)
		return (0);
	list = entry_check(argc, argv);
	if (!list)
	{
		putstr2("Error\n");
		return (0);
	}
	if (list->error < 0)
	{
		putstr2("Error\n");
		free_list(list);
		return (0);
	}
	if (list->error == 2)
	{
		free_list(list);
		return (0);
	}
	free_list(list);
	return (0);
}
