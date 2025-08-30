/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbrochar <sbrochar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 17:05:02 by sbrochar          #+#    #+#             */
/*   Updated: 2025/08/27 15:34:11 by sbrochar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	**split_args(int ac, char **av)
{
	int		i;
	char	**tab_args;

	i = 0;
	if (ac == 2)
	{
		tab_args = ft_split(av[1], ' ');
		return (tab_args);
	}
	if (ac > 2)
	{
		tab_args = malloc(sizeof(char *) * ac);
		if (!tab_args)
			return (NULL);
		while (++i < ac)
		{
			tab_args[i - 1] = strdup(av[i]);
			if (!tab_args[i - 1])
				return (free_split(tab_args), NULL);
		}
		tab_args[i - 1] = NULL;
		return (tab_args);
	}
	else
		return (NULL);
}

bool	valid_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '\0')
		return (1);
	if (str[0] == '-' || str[0] == '+')
	{
		i++;
		if (str[i] == '\0')
			return (false);
	}
	while (str[i])
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (false);
		i++;
	}
	return (true);
}

long	ft_atolong(const char *str)
{
	int		i;
	int		sign;
	long	result;

	i = 0;
	sign = 1;
	result = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	if (str[i] == '-' || str[i] == '+')
		if (str[i++] == '-')
			sign = -sign;
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 + (str[i++] - '0');
		if ((result * sign) > INT_MAX || (result * sign) < INT_MIN)
			return (LONG_MAX);
	}
	return (result * sign);
}

bool	is_in_limits(long num)
{
	if (num < INT_MIN || num > INT_MAX)
		return (false);
	else
		return (true);
}
