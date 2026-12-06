/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/23 16:48:58 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/23 16:51:02 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	tmp;

	tmp = *a / *b;
	*b = *a % *b;
	*a = tmp;
}
/*
int	main()
{
	int	x;
	int	y;

	x = 59;
	y = 10;

	printf("%d                %d\n",x,y);
	ft_ultimate_div_mod(&x,&y);
	printf("%d                %d\n",x,y);
}*/
