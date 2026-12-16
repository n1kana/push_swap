/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:21:53 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/16 19:06:03 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>
#include <stdlib.h>

void	print_lst(t_node *lst)
{
	t_node	*temp;

	temp = lst;
	if (!lst)
		return ;
	while (temp)
	{
		printf("%i->%i\n", temp->rank, temp->nbr);
		temp = temp->next;
	}
}

int	main(int ac, char **av)
{
	t_node	*a;
	t_node	*b;
	int		i;

	a = NULL;
	b = NULL;
	if (ac < 3)
		i = valid_flags(av[1], NULL);
	else
		i = valid_flags(av[1], av[2]);
	a = str_to_lst(i, av, ac, a);
	if (a == NULL)
		return (0);
	if (!check_doubles(a))
		return (0);
	// ~~~~~~~~~~~~~~~~~~~~~ TEST ~~~~~~~~~~~~~~~~~~~~~~~~~

	ft_printf("\n~~~~~ a BASE ~~~~~\n");
	print_lst(a);

	// ~~~~~~~~~~~~~~~~~~~~~ SIMPLE ~~~~~~~~~~~~~~~~~~~~~
	ft_printf("\n~~~~~ SIMPLE ~~~~~\n");
	//i = ft_simple(&a, &b);
	ft_printf("\ncount : %i\n", i);

	// ~~~~~~~~~~~~~~~~~~~~~ MEDIUM ~~~~~~~~~~~~~~~~~~~~~~~~~
	ft_printf("\n~~~~~ MEDIUM ~~~~~\n");
	i = ft_medium(&a, &b);
	t_node *temp = a;
	i = 0;
	ft_printf("\n | b: ");
	print_lst(b);
	while ((i != (ac - 1)))
	{
		ft_printf("\nrank : %i\n", temp->rank);
		temp = temp->next;
		i++;
	}

	// ~~~~~~~~~~~~~~~~~~~~~ RESULT ~~~~~~~~~~~~~~~~~~~~~
	ft_printf("\ncount : %i\n", i);
	ft_printf("\n~~~~~ RESULT ~~~~~\na :\n");
	print_lst(a);
	return (0);
}
