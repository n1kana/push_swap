/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:12:18 by lemille           #+#    #+#             */
/*   Updated: 2026/12/10 17:06:47 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

// lst
typedef struct s_node
{
	int				nbr;
	int				pos;
	struct s_node	*next;
}	t_node;

long int		ft_atoil(const char *nptr);
int				free_lst(t_node **lst);
t_node			*free_error(t_node **lst);
t_node			*str_to_lst(int i, char **av, int ac, t_node *lst);
int				have_space(char	*str);
int				is_valid(char *str);
int				valid_flags(char *flg_a, char *flg_b);
void			ft_nodeadd_back(t_node **lst, t_node *new);
t_node			*ft_nodenew(long int content);
int				check_doubles(t_node *lst);

#endif
