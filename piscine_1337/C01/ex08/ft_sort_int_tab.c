/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/23 21:34:15 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/25 10:41:47 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
//selection sort
/*
void	ft_puttab(int *tab, int size)
{
	int	*end;

	end = (tab + size) - 1;
	while (tab <= end)
	{
		printf("%d, ",*tab);
		tab++;
	}
}*/
void	ft_sort_int_tab(int *tab, int size)
{
	int	*end;
	int	tmp;
	int	*min;
	int	*j;

	end = (tab + size) - 1;
	while (tab < end)
	{
		j = tab + 1;
		min = tab;
		while (j <= end)
		{
			if (*j < *min)
				min = j;
			j++;
		}
		if (min != tab)
		{
			tmp = *tab;
			*tab = *min;
			*min = tmp;
		}
		tab++;
	}
}
/*
void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	min;
	int	tmp;

	i = 0;
	while (i < size - 1)
	{
		j = i + 1;
		min = i;
		while (j < size)
		{
			if (tab[j] < tab[min])
				min = j;
			j++;
		}
		if (min != i)
		{
			tmp = tab[min];
			tab[min] = tab[i];
			tab[i] = tmp;
		}
		i++;
	}
}
*/

/*
int	main()
{
	int tab[] = {9, 8 , 7 , 6 , 5, 0 , 22 , -22, 22, 22, 276,2};
	int size = sizeof(tab) / sizeof(int);
	ft_puttab(tab,size);
	ft_sort_int_tab(tab,size);
	printf("\n");
	ft_puttab(tab,size);
}*/
