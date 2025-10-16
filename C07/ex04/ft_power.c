int     ft_power(int nb, int power)
{
        int     result;
        int     i;

        result = 1;
        i = 0;
        if (power < 0)
                return (0);
        else if (power == 0 || nb == 1)
                return (1);
        else if (power == 1)
                return (nb);
        else
        {
                while (i < power)
                {
                        result *= nb;
                        i++;
                }
        }
        return (result);
}