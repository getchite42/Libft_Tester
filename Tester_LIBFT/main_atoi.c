#include <stdio.h>
#include "libft.h"

int	main(void)
{
	char	*tests[] = {
		"42",
		"-42",
		"+42",
		"   42",
		"\t\n\v\f\r 123",
		"42abc",
		"abc42",
		"",
		"0",
		"-0",
		"2147483647",
		"-2147483648",
		NULL
	};

	int	i = 0;

	while (tests[i])
	{
		printf("Teste: \"%s\"\n", tests[i]);
		printf("ft_atoi: %d\n", ft_atoi(tests[i]));
		printf("atoi   : %d\n\n", atoi(tests[i]));
		i++;
	}
	return (0);
}
