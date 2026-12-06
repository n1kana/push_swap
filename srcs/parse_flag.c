/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flag.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:16:43 by lemille           #+#    #+#             */
/*   Updated: 2026/12/05 21:22:14 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

int	check_flags(char *str)
{
	if (strcmp(str,"--simple"))
		return (1);
	if (strcmp(str,"--medium"))
		return (1);
	if (strcmp(str,"--complex"))
		return (1);
	if (strcmp(str,"--adaptive"))
		return (1);
	return (0);
}

int	is_valid_flag(char *arg);

