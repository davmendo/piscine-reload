/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davmendo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 19:40:18 by davmendo          #+#    #+#             */
/*   Updated: 2024/10/16 19:53:23 by davmendo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	*str;

	i = 0;
	if (min >= max)
	{
		return (0);
	}
	max = max - min;
	str = (int *)malloc(sizeof(int) * max);
	while (i < max)
	{
		str[i] = min + i;
		i++;
	}
	return (str);
}
