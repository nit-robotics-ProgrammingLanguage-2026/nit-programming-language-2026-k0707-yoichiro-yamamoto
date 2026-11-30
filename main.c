#include <stdio.h>

int is_prime(int x);

int main(void)
{
    int n;
    int number =0;
    scanf("%d", &n);
    for (int count =2; count <=n; count++)/* TODO: 課題0707 */
    {
        if (is_prime(count))
        {
            number++;
        }
    }
    if (n > 10000)
    printf("NG");
    else
    printf("%d", number);
    return 0;
}

int is_prime(int x)
{
    if(x < 2)/* TODO: x が素数なら 1、そうでなければ 0 を返す */
    {
        return 0;
    }
    for(int y=2; y*y<=x; y++)
    {
        if (x % y == 0)
        return 0;
    }
    return 1;
}
