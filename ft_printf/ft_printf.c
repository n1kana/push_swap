/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 11:06:31 by thalbart          #+#    #+#             */
/*   Updated: 2026/11/30 11:58:19 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *str, ...)
{
	va_list	ap;
	int		ret;

	if (!str)
		return (-1);
	va_start(ap, str);
	ret = read_str(str, &ap);
	va_end(ap);
	return (ret);
}
