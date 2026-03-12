/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carltruj <carltruj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 18:44:28 by carltruj          #+#    #+#             */
/*   Updated: 2026/03/10 13:33:08 by carltruj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	short_4_5(t_stack **a, t_stack **b)
{
	int		min;
	t_stack	*temp;

	temp = *a;
	min = temp->value;
	while (temp)
	{
		if (temp->value < min)
			min = temp->value;
		temp = temp->next;
	}
	while ((*a)->value != min)
	{
		ft_rb(a, "ra\n");
	}
	ft_pb(a, b, "pb\n");
	simple_sort(a, b);
	ft_pb(b, a, "pa\n");
}

void	simple_sort(t_stack **a, t_stack **b)
{
	int	size;

	size = ft_lstsize(*a);
	if (size == 1)
		return ;
	if (size == 2 && (*a)->value > (*a)->next->value)
		ft_sa(a, "sa\n");
	else if (size == 3)
	{
		if ((*a)->value > (*a)->next->value
			&& (*a)->value > ft_lstlast(*a)->value)
			ft_rb(a, "ra\n");
		if ((*a)->next->value > (*a)->value
			&& (*a)->next->value > ft_lstlast(*a)->value)
			ft_rr(a, "rra\n");
		if ((*a)->value > (*a)->next->value)
			ft_sa(a, "sa\n");
	}
	else if (size > 3 && size <= 5)
		short_4_5(a, b);
	(void)b;
}

static int	get_max_pos(t_stack *stack, int max_idx)
{
	int	pos;

	pos = 0;
	while (stack)
	{
		if (stack->index == max_idx)
			return (pos);
		stack = stack->next;
		pos++;
	}
	return (-1);
}

static void	push_to_b(t_stack **a, t_stack **b, int size)
{
	int	i;
	int	range;

	i = 0;
	range = 15;
	if (size >= 500)
		range = 30;
	while (*a)
	{
		if ((*a)->index <= i)
		{
			ft_pb(a, b, "pb\n");
			ft_rb(b, "rb\n");
			i++;
		}
		else if ((*a)->index <= i + range)
		{
			ft_pb(a, b, "pb\n");
			i++;
		}
		else
			ft_rb(a, "ra\n");
	}
}

void	radix_butterfly(t_stack **a, t_stack **b, int size)
{
	int	pos;
	int	curr_max;

	push_to_b(a, b, size);
	curr_max = size - 1;
	while (*b)
	{
		pos = get_max_pos(*b, curr_max);
		if (pos <= ft_lstsize(*b) / 2)
		{
			while ((*b)->index != curr_max)
				ft_rb(b, "rb\n");
		}
		else
		{
			while ((*b)->index != curr_max)
				ft_rr(b, "rrb\n");
		}
		ft_pb(b, a, "pa\n");
		curr_max--;
	}
}
