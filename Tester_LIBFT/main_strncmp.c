#include <stdio.h>
#include "libft.h"

void	test(const char *s1, const char *s2, size_t n)
{
	int	result;

	result = ft_strncmp(s1, s2, n);

	printf("s1: %s | s2: %s | n: %zu | retorno: %d\n",
		s1 ? s1 : "NULL",
		s2 ? s2 : "NULL",
		n,
		result);
}

int	main(void)
{
	printf("=== Testes normais ===\n");

	test("Hello", "Hello", 5);
	test("Hello", "World", 5);
	test("abc", "abd", 3);
	test("abc", "abcd", 3);
	test("abcd", "abc", 4);

	printf("\n=== Testes com n = 0 ===\n");

	test("Hello", "World", 0);
	test(NULL, "Hello", 0);
	test("Hello", NULL, 0);
	test(NULL, NULL, 0);

	printf("\n=== Testes com NULL ===\n");

	test(NULL, "Hello", 5);
	test("Hello", NULL, 5);
	test(NULL, NULL, 5);

	printf("\n=== Testes com strings vazias ===\n");

	test("", "", 1);
	test("", "a", 1);
	test("a", "", 1);

	return (0);
}