/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_strlen.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: getchite <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 18:41:16 by getchite          #+#    #+#             */
/*   Updated: 2026/08/19 19:01:33 by getchite         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>
int	main(void)
{

	
	char *s1 = "42 Porto";
	size_t obtido1 = ft_strlen(s1); 
	size_t esperado1 = strlen(s1);
	printf("T1 (Comum)   - String: [%s]\n", s1); 
	printf("             - Obtido: %zu | Esperado: %zu\n\n", obtido1, esperado1);

	char *s2 = ""; 
	size_t obtido2 = ft_strlen(s2);
	size_t esperado2 = strlen(s2);
	printf("T2 (Vazia)   - String: [%s]\n", s2);
	printf("             - Obtido: %zu | Esperado: %zu\n\n", obtido2, esperado2);


	printf("--- ZONE DE RISCO DE SEGFAULT ---\n");
/*
 	char *s3 = NULL;
	printf("T3 (Ponteiro NULL) -> A tentar ler o endereço zero...\n");
	size_t obtido3 = ft_strlen(s3); 
	printf("Obtido: %zu\n\n", obtido3);

	char s4[3] = {'A', 'B', 'C'};
	 printf("T4 (Sem '\\0') -> A caminhar infinitamente pela RAM...\n");
	size_t obtido4 = ft_strlen(s4);
	printf("Obtido: %zu\n\n", obtido4);

	printf("testes seguros 🏆\n");
	return (0);
*/
}
