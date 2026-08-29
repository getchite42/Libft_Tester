#include <stdio.h>
#include "libft.h"

static void	print_split(char **split)
{
	size_t	i;

	i = 0;
	if (!split)
	{
		printf("NULL\n");
		return ;
	}
	while (split[i])
	{
		printf("[%zu]: \"%s\"\n", i, split[i]);
		i++;
	}
	printf("Total: %zu palavras\n", i);
}

static void	free_split(char **split)
{
	size_t	i;

	i = 0;
	if (!split)
		return ;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

static void	test(char *str, char c)
{
	char	**result;

	printf("String: \"%s\" | Separador: '%c'\n", str, c);

	result = ft_split(str, c);

	print_split(result);

	free_split(result);

	printf("----------------------\n\n");
}

int	main(void)
{
	test("Hello World", ' ');
	test("Hello   World", ' ');
	test("   Hello World   ", ' ');
	test("42", ' ');
	test("", ' ');
	test("aaaaa", 'a');
	test("abc:def:ghi", ':');
	test("123456", '1');


	printf("Teste NULL:\n");

	if (ft_split(NULL, ' ') == NULL)
		printf("NULL tratado corretamente\n");

	return (0);
}