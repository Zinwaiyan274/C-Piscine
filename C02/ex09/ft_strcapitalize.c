char ft_strcapitalize(char *str)
{
    int new_word;
    int i;

    new_word = 0;
    i = 0;

    while (str[i] != '\0')
    {
        if (!((str[i] >= 'a' && str[i] <= 'z')
             (str[i] >= 'A' && str[i] <= 'Z')))
        {
            i++;
        }
        else if ((str[i] >= 'a' && str[i] <= 'z')
             (str[i] >= 'A' && str[i] <= 'Z'))
        {
            if (new_word)
            {
                if (str[i] >= 'a' && str[i] <= 'z')
                {
                    str[i] -= 32;
                    new_word = 0;
                }
                i++;
            }
        }
    }
    return str;

}