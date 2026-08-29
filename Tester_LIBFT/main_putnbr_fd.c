#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <limits.h>
#include "libft.h"

int	main(void)
{
	printf("Resultado no terminal:\n");

	ft_putnbr_fd(0, STDOUT_FILENO);
	write(STDOUT_FILENO, "\n", 1);

	ft_putnbr_fd(42, STDOUT_FILENO);
	write(STDOUT_FILENO, "\n", 1);

	ft_putnbr_fd(-42, STDOUT_FILENO);
	write(STDOUT_FILENO, "\n", 1);

	ft_putnbr_fd(INT_MAX, STDOUT_FILENO);
	write(STDOUT_FILENO, "\n", 1);

	ft_putnbr_fd(INT_MIN, STDOUT_FILENO);
	write(STDOUT_FILENO, "\n", 1);

	/* Teste escrevendo num ficheiro */
	int fd = open("output.txt", O_CREAT | O_WRONLY | O_TRUNC, 0644);
	if (fd < 0)
	{
		perror("open");
		return (1);
	}

	ft_putnbr_fd(123456789, fd);
	write(fd, "\n", 1);

	ft_putnbr_fd(-987654321, fd);
	write(fd, "\n", 1);

	close(fd);

	printf("\nVerifica o ficheiro 'output.txt'.\n");

	return (0);
}