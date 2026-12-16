#include <unistd.h>

static void	ft_line(int x, char a, char b, char c)
{
	int	i;

	write(1, &a, 1);
	i = 1;
	while (i < x - 1)
	{
		write(1, &b, 1);
		i++;
	}
	if (x > 1)
		write(1, &c, 1);
	write(1, "\n", 1);
}

void	ft_square_two(int x, int y)
{
	int	i;

	if (x <= 0 || y <= 0)
		return ;
	ft_line(x, '/', '*', '\\');
	i = 1;
	while (i < y - 1)
	{
		ft_line(x, '*', ' ', '*');
		i++;
	}
	if (y > 1)
		ft_line(x, '\\', '*', '/');
}