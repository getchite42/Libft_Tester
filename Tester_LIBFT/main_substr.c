#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

void	test(char const *s, unsigned int start, size_t len)
{
	char	*result;

	result = ft_substr(s, start, len);

	printf("s: \"%s\" | start: %u | len: %zu -> ",
		s ? s : "NULL", start, len);

	if (result)
	{
		printf("\"%s\"\n", result);
		free(result);
	}
	else
		printf("NULL\n");
}

int	main(void)
{
	printf("=== Testes normais ===\n");

	test("Hello World", 0, 5);
	test("Hello World", 6, 5);
	test("Hello World", 3, 4);

	printf("\n=== Len maior que o restante ===\n");

	test("Hello", 2, 20);
	test("42 Lisboa", 3, 50);

	printf("\n=== Start fora da string ===\n");

	test("Hello", 10, 5);
	test("", 0, 5);

	printf("\n=== Len zero ===\n");

	test("Hello", 2, 0);

	printf("\n=== Casos NULL ===\n");

	test(NULL, 0, 5);

	return (0);
}