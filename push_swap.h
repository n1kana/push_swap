/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 19:11:47 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/07 19:15:18 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

void	str_to_lst(int	i, char **av, int ac, t_node *lst);
int	have_space(char	*str);
int	is_valid(char *str);
int	valid_flags(char *flg_a, char *flg_b);


#endif
