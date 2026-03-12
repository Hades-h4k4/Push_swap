/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carltruj <carltruj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 18:44:59 by carltruj          #+#    #+#             */
/*   Updated: 2026/03/12 19:03:57 by carltruj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_check(t_stack *a)
{
	while (a && a->next)
	{
		if (a->value > a->next->value)
			return (0);
		a = a->next;
	}
	return (1);
}

static void	ft_free(t_stack *a, t_stack *b)
{
	free_stack(&a);
	free_stack(&b);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	int		size;

	a = NULL;
	b = NULL;
	if (argc < 2)
	{
		ft_free(a, b);
		return (0);
	}
	parse_args(argc, argv, &a);
	size = ft_lstsize(a);
	if (ft_check(a) == 1)
	{
		ft_free(a, b);
		return (0);
	}
	if (size <= 5)
		simple_sort(&a, &b);
	else
		radix_butterfly(&a, &b, size);
	ft_free(a, b);
	return (0);
}
