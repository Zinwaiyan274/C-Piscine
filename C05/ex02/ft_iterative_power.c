int ft_iterative_power(int nb, int power)
{
    if (power < 0)
    {
        return 0;
    }
    else if (power == 0 || nb == 0)
    {
        return 1;
    }

    int answer;
    answer = nb;
    while (power >= 2)
    {

        answer = answer * nb;
        power--;
    }
    return  answer;
}
