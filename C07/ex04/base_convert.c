#include <stdio.h>
void     base_convert(long num, char *base, char *holder)
{
	int	size;
    int i;
    int num_len;

	size = 0;
    num_len = 0;
	while (base[size])
		size++;
	while (num > 0)
    {
        num_len++;
        num/=10;
    }

    while(i < num_len)
    {
        holder[i] = base[num%size];
        num /= 10;
    }
}

int main()
{
    printf("%s", base_convert(25, "01"));
}