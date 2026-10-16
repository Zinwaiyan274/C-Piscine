int ft_iterative_factorial(int nb)
{
    if  (nb == 0)
    {
        return 1;
    }
    else if (nb < 0)
    {
        return 0;
    }

    int expo; 
    expo = nb;

    int factorial;
    factorial = 1;


    while (expo >= 1)
    {
        factorial = (factorial * expo--);
    }
    return factorial;
}

// #include <stdio.h>

// int main(void)
// {
//     int anw = ft_iterative_factorial(3);
//     printf("%d", anw);
    
// }