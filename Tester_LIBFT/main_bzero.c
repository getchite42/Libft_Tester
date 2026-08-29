#include <stdio.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	str1[] = "Hello World";
	char	str2[] = "Hello World";

	printf("Antes:\n");
	printf("str1: %s\n", str1);
	printf("str2: %s\n\n", str2);

	ft_bzero(str1, 5);
	bzero(str2, 5);

	printf("Depois de zerar 5 bytes:\n");
	printf("str1: ");
	for (int i = 0; i < 12; i++)
		printf("%d ", str1[i]);
	printf("\n");

	printf("str2: ");
	for (int i = 0; i < 12; i++)
		printf("%d ", str2[i]);
	printf("\n\n");

	printf("Comparação:\n");
	printf("ft_bzero == bzero? %s\n",
		memcmp(str1, str2, sizeof(str1)) == 0 ? "SIM" : "NAO");


	printf("\nTeste n = 0:\n");
	char	test[] = "ABC";
	ft_bzero(test, 0);
	printf("%s\n", test);


	printf("\nTeste NULL:\n");
	ft_bzero(NULL, 10);
	printf("Sem crash\n");

	return (0);
}