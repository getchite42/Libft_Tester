#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

void	test(char const *s1, char const *set)
{
	char	*result;

	result = ft_strtrim(s1, set);

	printf("s1: \"%s\" | set: \"%s\" -> ",
		s1 ? s1 : "NULL",
		set ? set : "NULL");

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

	test("   Hello World   ", " ");
	test("xxxHello Worldxxx", "x");
	test(" 42 Lisboa  ", " ");

	printf("\n=== Vários caracteres no set ===\n");

	test("xxxyHello Worldyyy", "xy");
	test("abcHelloabc", "abc");

	printf("\n=== Casos extremos ===\n");

	test("", " ");
	test("     ", " ");
	test("aaaaa", "a");

	printf("\n=== Sem trim ===\n");

	test("Hello World", " ");

	printf("\n=== NULL ===\n");

	test(NULL, " ");
	test("Hello", NULL);
	test(NULL, NULL);

	return (0);
}