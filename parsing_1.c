/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_1.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbrochar <sbrochar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 17:07:02 by sbrochar          #+#    #+#             */
/*   Updated: 2025/08/13 17:07:26 by sbrochar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

bool	no_doubles(int *arr, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (arr[i] == arr[j])
				return (false);
			j++;
		}
		i++;
	}
	return (true);
}

void	push_a(t_stack **head, int value)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return ;
	node->value = value;
	node->index = -1;
	node->next = *head;
	*head = node;
}

void	fill_stack_a(t_stack **a, char **args, int count)
{
	int	i;
	int	value;

	i = count - 1;
	while (i >= 0)
	{
		value = ft_atolong(args[i]);
		push_a(a, value);
		i--;
	}
}
