/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 13:48:14 by aaissa            #+#    #+#             */
/*   Updated: 2024/11/26 11:12:45 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	int_len(long nbr)
{
	int	count;

	count = 0;
	if (nbr < 0)
	{
		count++;
		nbr = -nbr;
	}
	if (nbr == 0)
		count++;
	while (nbr != 0)
	{
		nbr /= 10;
		count++;
	}
	return (count);
}

static char	*ft_strallocate(int len)
{
	char	*tmp;

	tmp = malloc((len + 1) * sizeof(char));
	if (!tmp)
		return (NULL);
	tmp[0] = '\0';
	return (tmp);
}

char	*ft_itoa(int n)
{
	int		i;
	int		nbr;
	char	*result;

	if (n == 0)
		return (ft_strdup("0"));
	if (n == INT_MIN)
		return (ft_strdup("-2147483648"));
	nbr = n;
	result = ft_strallocate(int_len(n));
	if (!result)
		return (NULL);
	if (nbr < 0)
		nbr = -nbr;
	i = int_len(n) - 1;
	while (nbr != 0)
	{
		result[i--] = ((nbr % 10) + 48);
		nbr = nbr / 10;
	}
	if (n < 0)
		result[0] = '-';
	result[int_len(n)] = '\0';
	return (result);
}
