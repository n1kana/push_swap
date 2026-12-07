/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   str_to_lst.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:15:49 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/07 19:22:35 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include "struct.h"
#include <stdlib.h>

static t_node	*convert_strs(char **strs, t_node *lst)
{
	int	i;
	t_node	*tmp;
	i = 0;
	while (strs[i])
	{
		tmp = lst_new(strs[i]);
		ft_lstadd_back(&lst, tmp);
		i++;
	}
	return (lst);
}

t_node	str_to_lst(int	i, char **av, int ac, t_node *lst)
{
	t_node	temp;
	char	**strs;


	while (i < ac)
	{
		if (!is_valid(av[i]))
			return (NULL);
		if (have_space(av[i]))
		{
			strs = ft_split(av[i], ' ');
			lst = convert_strs(strs, lst);
		}
		else
		{
			temp = lst_new(av[i]);
			ft_lstadd_back(&lst, temp);
		}
		i++;
	}
	return (lst);
}

void	print_lst(t_node *lst)
{
	t_node *temp;
	
	temp = lst;
	while (!temp)
	{
		printf("%i\n",temp->content);
		temp = temp->next;
	}
}

