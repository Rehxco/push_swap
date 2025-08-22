/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_rev_rotate.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbrochar <sbrochar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 18:54:55 by sbrochar          #+#    #+#             */
/*   Updated: 2025/08/22 19:43:53 by sbrochar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rev_rotate_ab(t_stack **stack)
{
	t_stack	*last;

	if (*stack == NULL || (*stack)->next == NULL)
		return ;
	last = *stack;
	while (last->next->next != NULL)
	{
		last = last->next;
	}
	last->next->next = (*stack);
	*stack = last->next;
	last->next = NULL;
}

void	rra(t_stack **a)
{
	if (*a == NULL || (*a)->next == NULL)
		return ;
	rev_rotate_ab(a);
	write(1, "rra\n", 3);
}

void	rrb(t_stack **b)
{
	if (*b == NULL || (*b)->next == NULL)
		return ;
	rev_rotate_ab(b);
	write(1, "rrb\n", 3);
}

void	rrr(t_stack **a, t_stack **b)
{
	rev_rotate_ab(a);
	rev_rotate_ab(b);
	write(1, "rrr\n", 3);
}
