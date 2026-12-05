/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:21:53 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/05 14:37:38 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

int	is_valid(char *str)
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
int	have_space(char	*str)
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
int	main(int ac, char **av)
{
	int	i;

	i = 0;
	if (ac < 2)
		return (-1);
	while (i <= ac)
	{
		if (!is_valid(av[i]))
			return (0);
		if (have_space(av[i]))
			ft_split.c(av[i])
	}
}
