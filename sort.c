/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbrochar <sbrochar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 19:42:24 by sbrochar          #+#    #+#             */
/*   Updated: 2025/08/26 20:46:38 by sbrochar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_stack **a)
{
	t_stack	*top;
	t_stack	*twice;

	if (*a == NULL || (*a)->next == NULL)
		return ;
	top = *a;
	twice = (*a)->next;
	if (top->value < twice->value)
		return ;
	else
		sa(a);
}

void	sort_three(t_stack **a)
{
	t_stack	*top;
	t_stack	*mid;
	t_stack	*last;

	if (*a == NULL || (*a)->next == NULL)
		return ;
	top = *a;
	mid = (*a)->next;
	last = mid->next;
	if (top->value < mid->value && mid->value > last->value)
	{
		sa(a);
		ra(a);
	}
	else if (top->value > mid->value && top->value < last->value)
		sa(a);
	else if (top->value > mid->value && mid->value > last->value)
	{
		sa(a);
		rra(a);
	}
	else if (top->value > last->value && mid->value < last->value)
		ra(a);
	else if (top->value < mid->value && top->value > last->value)
		rra(a);
}

void	sort_four_n_five(t_stack **a, t_stack **b)
{
	int	nb_arg;
	int	pos;
	int	i;

	if (*a == NULL || (*a)->next == NULL)
		return ;
	nb_arg = count_arg(a);
	i = nb_arg - 3;
	while (i--)
	{
		while ((*a)->value != min_value(a)->value)
		{
			pos = where_is_min(a);
			if (pos < nb_arg / 2)
				ra(a);
			else
				rra(a);
		}
		pb(a, b);
	}
	sort_three(a);
	while (*b)
	{
		pa(a, b);
	}
}
