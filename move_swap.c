/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbrochar <sbrochar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/16 18:32:37 by sbrochar          #+#    #+#             */
/*   Updated: 2025/08/16 20:35:45 by sbrochar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_ab(t_stack **stack)
{
	t_stack	*top;
	t_stack	*twice;
	int		tmp_v;
	int		tmp_i;

	if (*stack == NULL || (*stack)->next == NULL)
		return ;
	top = *stack;
	tmp_v = top->value;
	tmp_i = top->index;
	twice = (*stack)->next;
	top->value = twice->value;
	twice->value = tmp_v;
	top->index = twice->index;
	twice->index = tmp_i;
}

void	sa(t_stack **a)
{
	if (*a == NULL || (*a)->next == NULL)
		return ;
	swap_ab(a);
	write(1, "sa\n", 3);
}

void	sb(t_stack **b)
{
	if (*b == NULL || (*b)->next == NULL)
		return ;
	swap_ab(b);
	write(1, "sb\n", 3);
}

void	ss(t_stack **a, t_stack **b)
{
	swap_ab(a);
	swap_ab(b);
	write(1, "ss\n", 3);
}
