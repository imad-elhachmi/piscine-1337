/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 15:42:23 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/28 16:36:57 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
//#include <stdio.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	size;
	int	*ptr;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	size = max - min;
	ptr = malloc(size * sizeof(int));
	if (ptr == NULL)
	{
		*range = NULL;
		return (-1);
	}
	i = 0;
	while (i < size)
	{
		*(ptr + i) = min++;
		i++;
	}
	*range = ptr;
	return (size);
}
/*
int	main()
{
	int	*range;
	int	size;
	int	i;
	size = ft_ultimate_range(&range,1,10);
	printf("%d\n",size);
	i = 0;
	while (i < size)
	{
		printf("%d, ",*range);
		range++;
		i++;
	}
}*/
