int ft_sqrt(int nb)
{
    if (nb <= 0)
    {
        return 0;
    }
    int anw;
    anw = ft_recursive_power(nb, 2);
    return anw;
}

// #include <stdio.h>

// int main(void)
// {
//     int result = ft_sqrt(9);
//     printf("%d", result);
// }