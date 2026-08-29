/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_isnalnum.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: getchite <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 18:07:09 by getchite          #+#    #+#             */
/*   Updated: 2026/08/19 18:13:02 by getchite         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int main (void)
{
	char d = 'A';
	char e = 'a';
	char f = '5';
	char g = ' ';
	print ("resultado obtido foi %d", ft_isalnum (d));
	print ("resultado obtido foi %d", ft_isalnum (e));
	print ("resultado obtido foi %d", ft_isalnum (f));
	print ("resultado obtido foi %d", ft_isalnum (g));
	return (0);
}

