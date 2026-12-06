/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 15:14:46 by imel-hac          #+#    #+#             */
/*   Updated: 2026/08/03 09:41:19 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
//#include <stdio.h>

int	ft_strlen(char *str)
{
	int	len_str;

	len_str = 0;
	while (str[len_str])
		len_str++;
	return (len_str);
}

int	ft_get_total_len(int size, char **strs, char *sep)
{
	int	i;
	int	j;
	int	k;

	k = 0;
	i = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			j++;
			k++;
		}
		i++;
	}
	i = 0;
	while (sep[i])
		i++;
	return ((k) + (i * (size - 1)) + 1);
}

char	*ft_empty_str(void)
{
	char	*p;

	p = malloc(1 * sizeof(char));
	if (p == NULL)
		return (NULL);
	*p = '\0';
	return (p);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*p;
	int		i;
	int		j;
	int		k;

	if (size == 0)
		return (ft_empty_str());
	p = malloc(ft_get_total_len(size, strs, sep));
	i = -1;
	k = -1;
	while (++i < size)
	{
		j = -1;
		while (strs[i][++j])
			*(p + ++k) = strs[i][j];
		if (i == size - 1)
			continue ;
		j = -1;
		while (sep[++j])
			*(p + ++k) = sep[j];
	}
	*(p + ++k) = '\0';
	return (p);
}
/*
int	main()
{
	char *str[] = {"hello","1337","future","is","loading"};
	char *sep = "+++";
	int  size = 5;
	printf("%s\n",ft_strjoin(size,str,sep));
}*/
