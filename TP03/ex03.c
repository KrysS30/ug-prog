#include <unistd.h>

static void	ft_putnbr(int n)
{
	char	c;

	if (n >= 10)
		ft_putnbr(n / 10);
	c = '0' + n % 10;
	write(1, &c, 1);
}

void	ft_triangle_v2(int number)
{
	int	line;
	int	i;

	line = 0;
	while (line <= number)
	{
		if (line > 0)
			write(1, "\n", 1);
		i = 0;
		while (i <= line)
		{
			ft_putnbr(i);
			i++;
		}
		line++;
	}
}