/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_nb.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:05:45 by lemille           #+#    #+#             */
/*   Updated: 2026/12/05 19:17:40 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

// fonction helper avec static pour ce fichier
// si une fonction n est pas utiliser alors tu l as mais en static sinon
// tu la met dans le header de includes et tu l importe avec 
// #include "push__swap.h"


// FONCTION HELPER A CORRIGER
static int	is_valid(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if ((str[i] >= 0 || str[i] <= 9) || str[i] != 32 || (str[i] <= 9 && str[i] >= 13))
			return (-1);
		i++;
	}
	return (0);
}

static int	have_space(char	*str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if ((str[i] <= 9 && str[i] >= 13) || str[i] == 32)
			return (1);
		i++;
	}
	return (0);
}



// Fonction Principal de check pour savoir si les argument sont bons
int	is_valid_nb(char *arg);
