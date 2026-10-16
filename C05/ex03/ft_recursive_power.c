int ft_recursive_power(int nb, int power)
{
    if (power < 0)
    {
        return 0;
    }
    else if(power == 0 || nb == 0)
    {
        return 1;
    }
    int answer;
    answer = nb * ft_recursive_power(nb, power - 1);
    return answer;
}

