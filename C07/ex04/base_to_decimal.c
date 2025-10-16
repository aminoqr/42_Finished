int	base_to_decimal(char *num, char *base)
{
	int	base_size;
	int num_size;
    int result;
    int i;
    
    i = 0;
	base_size = 0;
	num_size = 0;
	while (base[base_size])
		base_size++;
	while (num[num_size])
	    num_size++;
	i = 0;
	while(i < num_size)
	{
	    result = result + ((num[i] - '0') * ft_power(base_size, num_size - i - 1));
	    i++;
	}
	return result;
}