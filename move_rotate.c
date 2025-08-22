/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_rotate.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbrochar <sbrochar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 16:12:57 by sbrochar          #+#    #+#             */
/*   Updated: 2025/08/22 19:43:39 by sbrochar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_ab(t_stack **stack)
{
	t_stack	*top;
	t_stack	*last;

	if (*stack == NULL || (*stack)->next == NULL)
		return ;
	top = (*stack);
	(*stack) = (*stack)->next;
	last = (*stack);
	while (last->next != NULL)
	{
		last = last->next;
	}
	last->next = top;
	top->next = NULL;
}

void	ra(t_stack **a)
{
	if (*a == NULL || (*a)->next == NULL)
		return ;
	rotate_ab(a);
	write(1, "ra\n", 3);
}

void	rb(t_stack **b)
{
	if (*b == NULL || (*b)->next == NULL)
		return ;
	rotate_ab(b);
	write(1, "rb\n", 3);
}

void	rr(t_stack **a, t_stack **b)
{
	rotate_ab(a);
	rotate_ab(b);
	write(1, "rr\n", 3);
}
