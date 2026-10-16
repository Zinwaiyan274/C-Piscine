int ft_recursive_factorial(int nb)
{
    if (nb == 0)
    {
        return 1;
    }
    else if (nb < 0)
    {
        return 0;
    }

    int factorial;
    factorial = nb * ft_recursive_factorial(nb - 1);
    return factorial;
}

// #include <stdio.h>

// int main(void)
// {
//     int a = ft_recursive_factorial(3);
//     printf("%d", a);
// }