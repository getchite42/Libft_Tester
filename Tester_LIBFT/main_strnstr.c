#include <stdio.h>
#include <string.h>
#include "libft.h"

static void	test(char *big, char *little, size_t len)
{
	char	*res_ft;
	char	*res_std;

	res_ft = ft_strnstr(big, little, len);

	printf("big: \"%s\" | little: \"%s\" | len: %zu\n",
		big, little, len);

	printf("ft_strnstr: %s\n",
		res_ft ? res_ft : "NULL");
}

int	main(void)
{
	test("Hello World", "World", 11);
	test("Hello World", "World", 10);
	test("Hello World", "Hello", 5);
	test("Hello World", "lo Wo", 7);
	test("Hello World", "World", 20);
	test("abcdef", "cd", 6);
	test("abcdef", "cd", 3);
	test("", "", 0);
	test("", "a", 5);
	test("abc", "", 5);


	printf("Teste NULL:\n");

	if (ft_strnstr(NULL, "abc", 5) == NULL)
		printf("big NULL tratado\n");

	if (ft_strnstr("abc", NULL, 5) == NULL)
		printf("little NULL tratado\n");

	return (0);
}