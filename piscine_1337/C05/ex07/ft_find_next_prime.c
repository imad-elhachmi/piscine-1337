/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 10:45:09 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/28 13:01:34 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_is_prime(int nb)
{
	int	i;

	if (nb <= 1)
		return (0);
	i = nb - 1;
	while (i != 1)
	{
		if (nb % i == 0)
			return (0);
		i--;
	}
	return (1);
}

int	ft_find_next_prime(int nb)
{
	while (!ft_is_prime(nb))
		nb++;
	return (nb);
}
/*
int	main()
{
	printf("%d\n",ft_find_next_prime(7));
	printf("%d\n",ft_find_next_prime(8));
	printf("%d\n",ft_find_next_prime(2));
	printf("%d\n",ft_find_next_prime(9));
	printf("%d\n",ft_find_next_prime(6));
}*/
