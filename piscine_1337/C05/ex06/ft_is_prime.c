/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 10:17:03 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/28 10:40:27 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_is_prime(int nb)
{
	int	mod;

	if (nb <= 1)
		return (0);
	mod = nb - 1;
	while (mod != 1)
	{
		if ((nb % mod) == 0)
			return (0);
		mod--;
	}
	return (1);
}
/*
int	main()
{
	printf("%d\n",ft_is_prime(4));
	printf("%d\n",ft_is_prime(2));
	printf("%d\n",ft_is_prime(1));
}*/
