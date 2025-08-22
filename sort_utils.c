/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbrochar <sbrochar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 16:50:19 by sbrochar          #+#    #+#             */
/*   Updated: 2025/08/22 19:44:38 by sbrochar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_arg(t_stack **a)
{
	t_stack	*tmp;
	int		len;

	tmp = *a;
	len = 0;
	while (tmp != NULL)
	{
		tmp = tmp->next;
		len++;
	}
	return (len);
}

t_stack	*min_value(t_stack **a)
{
	t_stack	*min;
	t_stack	*tmp;

	min = (*a)->value;
	tmp = *a;
	while (tmp != NULL)
	{
		if (tmp->value < min->value)
			min = tmp;
		tmp = tmp->next;
	}
	return (min);
}

int	where_is_min(t_stack **a)
{
	t_stack	*tmp;
	int		pos;
	t_stack	*min;

	pos = 0;
	tmp = (*a);
	min = min_value(a);
	while (tmp != NULL)
	{
		if (tmp == min)
			return (pos);
		else
		{
			tmp = tmp->next;
			pos++;
		}
	}
	return (pos);
}
