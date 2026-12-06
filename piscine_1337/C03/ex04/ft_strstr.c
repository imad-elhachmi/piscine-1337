/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 15:21:11 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/21 18:36:20 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	while (to_find[i])
		i++;
	if (i == 0)
		return (str);
	j = 0;
	while (str[j])
	{
		k = 0;
		while (to_find[k] == str[k + j])
		{
			k++;
			if (k == i)
				return (&str[j]);
		}
		j++;
	}
	return (0);
}
/*
int	main()
{
	char str[] = "future is loading";
	char to_find[] = "ture";
	printf("%s\n",ft_strstr(str,to_find));
}*/
