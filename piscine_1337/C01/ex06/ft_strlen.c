/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/23 18:21:34 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/23 18:21:38 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}
/*
int	ft_strlen(char *str)
{
	char *ptr;

	ptr = str;
	while (*ptr)
		ptr++;
	return (ptr - str);
}*/
/*
int	main()
{
	char	str[] = "13371337";
	printf("%d\n",ft_strlen(str));
}*/
