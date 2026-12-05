/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 12:04:10 by thalbart          #+#    #+#             */
/*   Updated: 2026/11/19 14:42:21 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*lsts;
	t_list	*lstnew;
	void	*elem;

	lsts = NULL;
	if (!lst || !f)
		return (NULL);
	while (lst != NULL)
	{
		elem = f(lst->content);
		lstnew = ft_lstnew(elem);
		if (!lstnew)
		{
			del(elem);
			ft_lstclear(&lsts, del);
			return (NULL);
		}
		ft_lstadd_back(&lsts, lstnew);
		lst = lst->next;
	}
	return (lsts);
}
