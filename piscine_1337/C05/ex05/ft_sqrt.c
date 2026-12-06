/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 09:57:33 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/28 10:07:19 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_sqrt(int nb)
{
	int	i;

	i = 0;
	while (i < 46341 && i * i <= nb)
	{
		if (i * i == nb)
			return (i);
		i++;
	}
	return (0);
}
/*
int	main()
{
	printf("%d\n",ft_sqrt(9));
	printf("%d\n",ft_sqrt(16));
	printf("%d\n",ft_sqrt(-9));
	printf("%d\n",ft_sqrt(0));
	printf("%d\n",ft_sqrt(1));
}*/
