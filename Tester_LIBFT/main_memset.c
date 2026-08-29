#include <stdio.h>
#include <string.h>
#include "libft.h"

static void	print_bytes(char *label, unsigned char *str, size_t size)
{
	size_t	i;

	printf("%s: ", label);
	i = 0;
	while (i < size)
	{
		printf("%d ", str[i]);
		i++;
	}
	printf("\n");
}

int	main(void)
{
	char	str1[10] = "abcdefghi";
	char	str2[10] = "abcdefghi";

	printf("Teste 1 - Alterar primeiros 5 bytes:\n");

	ft_memset(str1, 'X', 5);
	memset(str2, 'X', 5);

	print_bytes("ft_memset", (unsigned char *)str1, sizeof(str1));
	print_bytes("memset   ", (unsigned char *)str2, sizeof(str2));

	printf("Resultado: %s\n\n",
		memcmp(str1, str2, sizeof(str1)) == 0 ? "OK" : "KO");


	printf("Teste 2 - Preencher com zero:\n");

	strcpy(str1, "abcdefghi");
	strcpy(str2, "abcdefghi");

	ft_memset(str1, 0, 5);
	memset(str2, 0, 5);

	print_bytes("ft_memset", (unsigned char *)str1, sizeof(str1));
	print_bytes("memset   ", (unsigned char *)str2, sizeof(str2));

	printf("Resultado: %s\n\n",
		memcmp(str1, str2, sizeof(str1)) == 0 ? "OK" : "KO");


	printf("Teste 3 - Valor acima de char:\n");

	strcpy(str1, "abcdefghi");
	strcpy(str2, "abcdefghi");

	ft_memset(str1, 300, 3);
	memset(str2, 300, 3);

	print_bytes("ft_memset", (unsigned char *)str1, sizeof(str1));
	print_bytes("memset   ", (unsigned char *)str2, sizeof(str2));

	printf("Resultado: %s\n\n",
		memcmp(str1, str2, sizeof(str1)) == 0 ? "OK" : "KO");


	printf("Teste 4 - n = 0:\n");

	strcpy(str1, "ABC");
	ft_memset(str1, 'Z', 0);

	printf("Resultado: %s\n", str1);


	printf("\nTeste 5 - NULL:\n");

	if (ft_memset(NULL, 'A', 5) == NULL)
		printf("NULL tratado corretamente\n");

	return (0);
}