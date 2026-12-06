/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/27 18:44:33 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/27 18:52:24 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	factr;

	if (nb < 0)
		return (0);
	if (nb == 0 || nb == 1)
		return (1);
	factr = 1;
	while (nb != 1)
	{
		factr *= nb;
		nb--;
	}
	return (factr);
}
/*
int	main()
{
	printf("%d\n",ft_iterative_factorial(-7));
	printf("%d\n",ft_iterative_factorial(0));
	printf("%d\n",ft_iterative_factorial(1));
	printf("%d\n",ft_iterative_factorial(5));
	printf("%d\n",ft_iterative_factorial(8));
}*/
