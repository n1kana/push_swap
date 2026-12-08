/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:21:53 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/08 22:47:10 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include "push_swap.h"
#include <stdio.h>

void	print_lst(t_node *lst)
{
	t_node *temp;
	
	temp = lst;
	while (temp)
	{
		printf("%i\n",temp->nbr);
		temp = temp->next;
	}
}

int	main(int ac,char **av)
{
	t_node 	*lst;
	int		i;

	lst = NULL;
	if (ac < 2)
		return (-1);
	i = valid_flags(av[1],av[2]);
	if (i < 1)
		return (0);
	lst = str_to_lst(i, av, ac, lst);
	print_lst(lst);
	return (0);
}

