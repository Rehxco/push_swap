/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_push.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbrochar <sbrochar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 15:27:05 by sbrochar          #+#    #+#             */
/*   Updated: 2025/08/19 16:12:00 by sbrochar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_stack **a, t_stack **b)
{
	t_stack	*top_b;

	if (*b == NULL)
		return ;
	top_b = (*b);
	(*b) = (*b)->next;
	top_b->next = (*a);
	(*a) = top_b;
	write(1, "pa\n", 3);
}

void	pb(t_stack **a, t_stack **b)
{
	t_stack	*top_a;

	if (*a == NULL)
		return ;
	top_a = (*a);
	(*a) = (*a)->next;
	top_a->next = (*b);
	(*b) = top_a;
	write(1, "pb\n", 3);
}
