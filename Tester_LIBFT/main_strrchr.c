#include <stdio.h>
#include "libft.h"

void	test(const char *str, int c)
{
	char	*result;

	result = ft_strrchr(str, c);

	printf("String: \"%s\" | Procurando: '%c' -> ",
		str ? str : "NULL", c);

	if (result)
		printf("Encontrado: \"%s\"\n", result);
	else
		printf("NULL\n");
}

int	main(void)
{
	printf("=== Testes normais ===\n");

	test("Hello World", 'o');
	test("Hello World", 'l');
	test("Hello World", 'H');
	test("Hello World", 'x');

	printf("\n=== Teste com repetição ===\n");

	test("banana", 'a');
	test("banana", 'n');

	printf("\n=== Teste com '\\0' ===\n");

	test("Hello", '\0');

	printf("\n=== Testes especiais ===\n");

	test("", 'a');
	test("", '\0');

	test(NULL, 'a');

	return (0);
}