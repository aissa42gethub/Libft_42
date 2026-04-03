/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 14:37:48 by aaissa            #+#    #+#             */
/*   Updated: 2024/11/26 11:17:14 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *b, int c, size_t len )
{
	unsigned char	*ptr_b;

	ptr_b = (unsigned char *) b;
	while (len > 0)
	{
		*(ptr_b++) = (unsigned char) c;
		len--;
	}
	return (b);
}
