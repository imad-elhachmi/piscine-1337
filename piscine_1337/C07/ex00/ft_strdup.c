/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 13:14:58 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/28 13:33:41 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include <stdlib.h>

int	ft_strlen(char *str)
{
	char	*p;

	p = str;
	while (*p)
		p++;
	return (p - str);
}

char	*ft_strdup(char *src)
{
	int		src_len;
	int		i;
	char	*ptr;

	src_len = ft_strlen(src);
	ptr = malloc(src_len + 1);
	if (ptr == NULL)
		return (NULL);
	i = 0;
	while (i < src_len)
	{
		*(ptr + i) = src[i];
		i++;
	}
	*(ptr + i) = '\0';
	return (ptr);
}
/*
int	main()
{
	printf("%s\n",ft_strdup("future is loading 1337"));
}*/
