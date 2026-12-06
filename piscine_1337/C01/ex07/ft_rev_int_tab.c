/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/23 21:29:17 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/25 10:36:44 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
/*
void    ft_puttab(int *tab)
{
        while (*tab)
        {
                printf("%d, ",*tab);
                tab++;
        }
}*/
void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	tmp;

	i = 0;
	j = size - 1;
	while (i < j)
	{
		tmp = tab[i];
		tab[i] = tab[j];
		tab[j] = tmp;
		j--;
		i++;
	}
}
/*
void	ft_rev_int_tab(int *tab, int size)
{
	int	*end;
	int	*start;
	int	tmp;
	
	end = (tab + size) - 1;
	start = tab;
        while (start < end)
        {
                tmp = *start;
                *start = *end;
                *end = tmp;
                start++;
                end--;
        }
}*/
/*
int     main(void)
{
        int tab[] = {1, 2, 3, 4, 5, 6, 7,  8,  9};
        ft_puttab(tab);
        ft_rev_int_tab(tab,sizeof(tab)/sizeof(int));
        printf("\n");
        ft_puttab(tab);
}*/
