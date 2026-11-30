#include <stdio.h>

int is_prime(int x);

int main(void)
{
    int n;
    int count = 0;

    scanf("%d", &n);

    if (n > 10000)
    {
        printf("NG");
        return 0;
    }

    for (int i = 1; i <= n; i++)
    {
        if (is_prime(i))
        {
            count++;
        }
    }

    printf("%d", count);
    return 0;
}

int is_prime(int x)
{
    if (x < 2)
    {
        return 0;
    }

    for (int divisor = 2; divisor * divisor <= x; divisor++)
    {
        if (x % divisor == 0)
        {
            return 0;
        }
    }

    return 1;
}