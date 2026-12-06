int ft_is_prime(int nb)
{
    if (nb <= 1)
    {
        return 0;
    }
    else if(nb == 2)
    {
        return 1;
    }
    else if(nb % 2 == 0)
    {
        return 0;
    }



    int i;
    i = 3;
    while (i * i <= nb)
    {
        if (nb % i == 0)
        {
            return 0;
        }
        i = i + 2;
    }
    return 1;

}

// #include <stdio.h>
// int main(void)
// {
//     int x = 3;
//     int result = ft_is_prime(x);
//     printf("%d",result);
// }