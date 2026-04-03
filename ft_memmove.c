/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 14:44:03 by aaissa            #+#    #+#             */
/*   Updated: 2024/11/26 11:16:48 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	unsigned char	*ptr_dst;
	unsigned char	*ptr_src;

	if (dst == NULL || src == NULL || dst == src)
		return (dst);
	ptr_dst = (unsigned char *)dst;
	ptr_src = (unsigned char *)src;
	if (ptr_dst < ptr_src)
	{
		while (len-- > 0)
			*(ptr_dst++) = *(ptr_src++);
	}
	else
	{
		ptr_dst += len - 1;
		ptr_src += len - 1;
		while (len-- > 0)
			*(ptr_dst--) = *(ptr_src--);
	}
	return (dst);
}
