/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_radix.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbrochar <sbrochar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 13:48:55 by sbrochar          #+#    #+#             */
/*   Updated: 2025/08/26 20:32:21 by sbrochar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_radix(t_stack **a, t_stack **b)
{
	int	i;
	int	size;
	int	max_bit;

	assign_index(*a);
	i = 0;
	max_bit = max_bits(a);
	while (i < max_bit)
	{
		size = stack_size(*a);
		while (size--)
		{
			if ((((*a)->index >> i) & 1) == 0)
				pb(a, b);
			else
				ra(a);
		}
		while (*b)
			pa(a, b);
		i++;
	}
}

int	max_bits(t_stack **stack)
{
	int	max_index;
	int	i;

	if (!stack || !*stack)
		return (0);
	max_index = stack_size(*stack) - 1;
	i = 0;
	while (max_index >> i)
		i++;
	return (i);
}
