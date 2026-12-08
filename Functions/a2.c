#include <stdio.h>
// Take Something , Return Something

int f1(int);

int f2(int, int);

int main()
{
    // int x,y;
    // printf("Enter a number: ");
    // scanf("%d",&x);

    // y = f1(x);
    // printf("%d",f1(x));

    //----------------------------------

    int n, r;
    printf("Enter the number of items and selected items: ");
    scanf("%d %d", &n, &r);

    printf("%d", f2(n, r));
    printf("\n");
    return 0;
}

int f1(int x)
{
    int fact = 1;
    for (int i = 2; i <= x; i++)
    {
        fact *= i;
    }

    return fact;
}

int f2(int n, int r)
{
    int fact_n = 1, fact_r = 1, fact_nr = 1, l, a, c;
    l = n > r ? n : r;
    a = n < r ? n : r;
    for (int i = 1; i <= l; i++)
    {
        fact_n *= i;
    }

    for (int i = 1; i <= a; i++)
    {
        fact_r *= i;
    }

    for (int i = 1; i <= l - a; i++)
    {
        fact_nr *= i;
    }

    c = fact_n / (fact_r * fact_nr);
    return c;
}