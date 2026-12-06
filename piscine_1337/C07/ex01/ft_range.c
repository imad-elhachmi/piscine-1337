/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 14:22:34 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/28 15:26:56 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
//#include <stdio.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	*ptr;
	int	nb_elements;

	if (min >= max)
		return (NULL);
	nb_elements = max - min;
	ptr = malloc(nb_elements * sizeof(int));
	if (ptr == NULL)
		return (NULL);
	i = 0;
	while (i < nb_elements)
	{
		*(ptr + i) = min;
		min++;
		i++;
	}
	return (ptr);
}
/*
int main()
{
	int max = 1001;
	int min = 10;
	int *tab = ft_range(min,max);
	if (tab == NULL)
		return (1);
	int a = 0;
	int size = max - min;
	while (a < size)
	{
		printf("%d, ",tab[a]);
		a++;
	}
	free(tab);
}*/
