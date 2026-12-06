#include <unistd.h>
int putnbr(int nb)
{
    long n = nb;

    if (n < 0)
    {
        write(1, "-", 1);
        n = -n;
    }
    if (n >= 10)
    {
        putnbr(n / 10);
    }
    int r = n % 10 + '0';
    write(1, &r, 1);
    
}