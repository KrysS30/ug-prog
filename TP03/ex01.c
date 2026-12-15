#include <stdio.h>

void	ft_print_even_numbers_in_range(int start, int end)
{
	long	i;
	long	step;
	int		first;

	step = 2;
	if (start > end)
		step = -2;
	i = start;
	if (i % 2 != 0)
		i = i + step / 2;
	first = 1;
	while ((step > 0 && i <= end) || (step < 0 && i >= end))
	{
		if (first == 0)
			printf(" ");
		printf("%ld", i);
		first = 0;
		i = i + step;
	}
	if (first == 0)
		printf("\n");
}