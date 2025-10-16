// Online C compiler to run C program online
#include <stdio.h>
#include <unistd.h>
int     ft_power(int nb, int power);
int	    base_check(char *base);
void	base_convert(long num, char *base, char *holder);
int	    base_to_decimal(char *num, char *base);
void	ft_putnbr_base(int nbr, char *base)
int	    ft_atoi(char *str);


char    *ft_convert_base(char *nbr, char *base_from, char *base_to)
{
    int num;
    
    if (base_check(base_from) == 0 || base_check(base_to) == 0)
            return (NULL);
    
    num = ft_atoi(nbr);
    
    
    
}

int main() {
    // Write C code here
    printf("Try programiz.pro");

    return 0;
}