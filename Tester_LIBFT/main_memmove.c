#include <stdio.h>
#include <string.h>
#include "libft.h"

static void	print_buffer(char *label, char *str)
{
	printf("%s: %s\n", label, str);
}

int	main(void)
{
	char	str1[20] = "Hello World";
	char	str2[20] = "Hello World";

	printf("Teste 1 - Copia normal:\n");
	ft_memmove(str1, "ABCDE", 5);
	memmove(str2, "ABCDE", 5);
	print_buffer("ft_memmove", str1);
	print_buffer("memmove   ", str2);
	printf("Resultado: %s\n\n",
		memcmp(str1, str2, sizeof(str1)) == 0 ? "OK" : "KO");


	printf("Teste 2 - Overlap para frente:\n");
	strcpy(str1, "123456789");
	strcpy(str2, "123456789");

	ft_memmove(str1 + 2, str1, 5);
	memmove(str2 + 2, str2, 5);

	print_buffer("ft_memmove", str1);
	print_buffer("memmove   ", str2);
	printf("Resultado: %s\n\n",
		memcmp(str1, str2, sizeof(str1)) == 0 ? "OK" : "KO");


	printf("Teste 3 - Overlap para trás:\n");
	strcpy(str1, "123456789");
	strcpy(str2, "123456789");

	ft_memmove(str1, str1 + 2, 5);
	memmove(str2, str2 + 2, 5);

	print_buffer("ft_memmove", str1);
	print_buffer("memmove   ", str2);
	printf("Resultado: %s\n\n",
		memcmp(str1, str2, sizeof(str1)) == 0 ? "OK" : "KO");


	printf("Teste 4 - n = 0:\n");
	strcpy(str1, "ABC");
	ft_memmove(str1, "XYZ", 0);
	print_buffer("Resultado", str1);


	printf("\nTeste 5 - NULL:\n");
	if (ft_memmove(NULL, "abc", 3) == NULL)
		printf("dest NULL tratado\n");
	if (ft_memmove(str1, NULL, 3) == NULL)
		printf("src NULL tratado\n");
	if (ft_memmove(NULL, NULL, 3) == NULL)
		printf("NULL NULL tratado\n");

	return (0);
}