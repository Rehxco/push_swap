/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbrochar <sbrochar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 18:34:06 by sbrochar          #+#    #+#             */
/*   Updated: 2025/08/27 15:09:36 by sbrochar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

bool	is_not_a_double(t_stack *stack)
{
	int		count;
	int		*arr;
	int		i;
	t_stack	*tmp;
	bool	result;

	count = 0;
	i = 0;
	tmp = stack;
	while (tmp != NULL)
	{
		count++;
		tmp = tmp->next;
	}
	arr = malloc(count * sizeof(int));
	if (!arr)
		exit(EXIT_FAILURE);
	while (stack != NULL)
	{
		arr[i++] = stack->value;
		stack = stack->next;
	}
	result = no_doubles(arr, count);
	free(arr);
	return (result);
}

static bool	already_sorted(t_stack *stack)
{
	t_stack	*current;

	current = stack;
	while (current->next)
	{
		if (current->value > current->next->value)
			return (false);
		current = current->next;
	}
	return (true);
}

t_stack	*parse_and_fill_stack(int ac, char **av)
{
	char	**tabs;
	int		i;
	long	num;
	t_stack	*stack;

	stack = NULL;
	i = -1;
	tabs = split_args(ac, av);
	if (!tabs)
		return (NULL);
	while (tabs[++i])
	{
		if (!valid_number(tabs[i]))
			return (free_split(tabs), NULL);
		num = ft_atolong(tabs[i]);
		if (!is_in_limits(num))
			return (free_split(tabs), NULL);
	}
	fill_stack_a(&stack, tabs, i);
	if (!is_not_a_double(stack))
		return (free_split(tabs), free_stack(stack), NULL);
	return (free_split(tabs), stack);
}

bool	invalid_args(char *argv)
{
	int		i;
	char	a;

	i = 0;
	while (argv[i])
	{
		a = argv[i];
		if (!((a >= '0' && a <= '9') || a == ' ' || a == '+' || a == '-'))
		{
			write(2, "Error\n", 6);
			return (1);
		}
		i++;
	}
	return (0);
}

int	main(int ac, char **av)
{
	t_stack	*stack;
	t_stack	*b;

	stack = NULL;
	b = NULL;
	if (ac < 2 || invalid_args(av[1]))
		return (0);
	else
	{
		stack = parse_and_fill_stack(ac, av);
		if (stack && already_sorted(stack))
			return (free_stack(stack), 1);
		if (!stack)
			return (write(2, "Error\n", 6), 1);
		if (stack_size(stack) == 2)
			sort_two(&stack);
		if (stack_size(stack) == 3)
			sort_three(&stack);
		if (stack_size(stack) == 4 || (stack_size(stack) == 5))
			sort_four_n_five(&stack, &b);
		if (stack_size(stack) > 5)
			sort_radix(&stack, &b);
		free_stack(stack);
	}
	return (0);
}
