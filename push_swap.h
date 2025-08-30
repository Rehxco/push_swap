/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbrochar <sbrochar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 18:55:16 by sbrochar          #+#    #+#             */
/*   Updated: 2025/08/26 20:29:30 by sbrochar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdbool.h>
# include <stddef.h>
# include <stdlib.h>
# include <string.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}					t_stack;

char				**split_args(int ac, char **av);
char				**ft_split(char const *str, char sep);
bool				valid_number(char *str);
bool				is_in_limits(long num);
long				ft_atolong(const char *str);
int					stack_size(t_stack *stack);
t_stack				*min_value_index(t_stack *stack);
void				assign_index(t_stack *stack);
void				pa(t_stack **a, t_stack **b);
void				pb(t_stack **a, t_stack **b);
void				rev_rotate_ab(t_stack **stack);
void				rra(t_stack **a);
void				rrb(t_stack **b);
void				rrr(t_stack **a, t_stack **b);
void				rotate_ab(t_stack **stack);
void				ra(t_stack **a);
void				rb(t_stack **b);
void				rr(t_stack **a, t_stack **b);
void				swap_ab(t_stack **stack);
void				sa(t_stack **a);
void				sb(t_stack **b);
void				ss(t_stack **a, t_stack **b);
bool				no_doubles(int *arr, int size);
void				push_a(t_stack **head, int value);
void				fill_stack_a(t_stack **a, char **args, int count);
void				free_split(char **split);
void				free_stack(t_stack *stack);
void				exit_error(t_stack *a, t_stack *b, char **split);
int					count_arg(t_stack **a);
t_stack				*min_value(t_stack **a);
int					where_is_min(t_stack **a);
void				sort_two(t_stack **a);
void				sort_three(t_stack **a);
void				sort_four_n_five(t_stack **a, t_stack **b);
void				sort_radix(t_stack **a, t_stack **b);
int					max_bits(t_stack **stack);
t_stack				*parse_and_fill_stack(int ac, char **av);
size_t				ft_strlen(const char *str);
char				*ft_substr(char const *str, unsigned int start, size_t len);
char				*ft_strcpy(char *restrict dest, const char *restrict src);
char				*ft_strdup(const char *src);
bool				is_not_a_double(t_stack *stack);
size_t				ft_strlcpy(char *dest, const char *src, size_t size);

#endif