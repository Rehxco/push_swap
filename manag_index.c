/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   manag_index.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbrochar <sbrochar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 19:00:50 by sbrochar          #+#    #+#             */
/*   Updated: 2025/08/18 15:26:34 by sbrochar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_size(t_stack *stack)
{
	int		i;
	t_stack	*tmp;

	tmp = stack;
	i = 0;
	while (tmp != NULL)
	{
		i++;
		tmp = tmp->next;
	}
	return (i);
}

t_stack	*min_value(t_stack *stack)
{
	t_stack	*tmp;
	t_stack	*min;

	tmp = stack;
	while (tmp && tmp->index != -1)
	{
		tmp = tmp->next;
	}
	min = tmp;
	while (tmp != NULL)
	{
		if ((tmp->index == -1) && (tmp->value < min->value))
		{
			min = tmp;
		}
		tmp = tmp->next;
	}
	return (min);
}

void	assign_index(t_stack *stack)
{
	t_stack	*tmp;
	int		i;

	i = 0;
	tmp = stack;
	while (tmp != NULL)
	{
		tmp = min_value(stack);
		if (tmp == NULL)
			exit(EXIT_FAILURE);
		tmp->index = i;
		i++;
		tmp = stack;
	}
}
