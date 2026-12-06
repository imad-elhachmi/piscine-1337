/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/27 09:27:21 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/27 11:22:08 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr(char *str)
{
	int	n;

	n = 0;
	while (str[n])
	{
		write(1, &str[n], 1);
		n++;
	}
	write(1, "\n", 1);
}

int	ft_strcmp(char *s1, char *s2)
{
	int	k;

	k = 0;
	while (s1[k] && s2[k] && s1[k] == s2[k])
		k++;
	return (s1[k] - s2[k]);
}

void	ft_sort_par(int argc, char *argv[])
{
	int		i;
	int		j;
	int		min;
	char	*tmp;

	i = 0;
	while (++i < argc - 1)
	{
		min = i;
		j = i;
		while (++j < argc)
		{
			if (ft_strcmp(argv[j], argv[min]) < 0)
				min = j;
		}
		if (min != i)
		{
			tmp = argv[min];
			argv[min] = argv[i];
			argv[i] = tmp;
		}
	}
}

int	main(int argc, char *argv[])
{
	int	i;

	if (argc > 1)
	{
		ft_sort_par(argc, argv);
		i = 0;
		while (++i < argc)
		{
			ft_putstr(argv[i]);
		}
	}
	return (0);
}
