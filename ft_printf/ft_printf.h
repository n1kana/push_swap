/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:58:23 by thalbart          #+#    #+#             */
/*   Updated: 2026/11/30 13:16:43 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>

int				ft_printf(const char *str, ...);
long long int	ft_putnbr_base(unsigned long long int nbr,
					char *base, int len_tab);
int				ft_putstr_c(char *str);
int				ft_putnbr_c(unsigned long int n, int len);
int				ft_putchar_c(char c);
int				read_str(const char *str, va_list *ap);

#endif 
