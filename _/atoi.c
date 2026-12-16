int	atoi(const char *s)
{
	int i;
	int sign;
	int r;

	i = 0;
	sign = 1;
	r = 0;
	while ((s[i] > 8 && s[i] < 14) || s[i] == ' ')
		i++;
	if (s[i] == '-' || s[i] == '+')
	{
		if (s[i] == '-')
			sign = -1;
		i++;
	}
	while (s[i] >= '0' && s[i] <= '9')
		r = r * 10 + (s[i++] - '0');
	return (r * sign);
}
