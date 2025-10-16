void	ft_putnbr_base(int nbr, char *base)
{
	long	num;

	if (base_check(base) == 0)
		return ;
	if (nbr == 0)
	{
		write(1, &base[0], 1);
		return ;
	}
	num = nbr;
	if (nbr < 0)
	{
		write (1, "-", 1);
		num *= -1;
	}
	base_convert(num, base);
}