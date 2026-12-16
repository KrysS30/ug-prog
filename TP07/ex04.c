char	*ft_substr(char *str, int start, int length)
{
	int	i;
	int	len;

	len = 0;
	while (str[len] != '\0')
		len++;
	if (start < 0)
		start = 0;
	i = 0;
	while (start + i < len && i < length)
	{
		str[i] = str[start + i];
		i++;
	}
	str[i] = '\0';
	return (str);
}