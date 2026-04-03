/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 14:45:04 by aaissa            #+#    #+#             */
/*   Updated: 2024/11/26 11:15:46 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*ptr_s;
	unsigned char		uc;

	ptr_s = (const unsigned char *)s;
	uc = (unsigned char)c;
	while (n > 0)
	{
		if (*ptr_s == uc)
			return ((void *)ptr_s);
		ptr_s++;
		n--;
	}
	return (NULL);
}
