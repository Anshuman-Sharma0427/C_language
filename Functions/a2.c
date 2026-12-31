#include <stdio.h>
#include <math.h>
// Take Something , Return Something

int f1(int);

int f2(int, int);

int f3(int, int);

int f4(int, int);

// Take Something, Return Nothing

void f5(int);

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

    //----------------------------------

    // int n,r;
    // printf("Enter the number of items and selected items: ");
    // scanf("%d %d",&n,&r);
    // printf("%d",f3(n,r));

    //----------------------------------

    // int n, d;
    // printf("Enter the number And the digit to check: ");
    // scanf("%d %d", &n, &d);
    // if (f4(n, d))
    // {
    //     printf("Yes the number %d contains the given digit %d", n, d);
    // }
    // else
    //     printf("No the number %d doesn't contains the given digit %d", n, d);

    //----------------------------------

    // int n;
    // printf("Enter a number: ");
    // scanf("%d", &n);
    // f5(n);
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
    int fact_n , fact_r , fact_nr ,c;
    
    // for (int i = 1; i <= n; i++)
    // {
    //     fact_n *= i;
    //     if(i<=r){
    //         fact_r*=i;
    //     }
    //     if(i<=n-r){
    //         fact_nr*=i;
    //     }
    // }

    fact_n = f1(n);
    fact_r = f1(r);
    fact_nr = f1(n-r);

    c = fact_n / (fact_r * fact_nr);
    return c;

}

int f3(int n, int r)
{
    int fact_n = 1, fact_nr = 1,p;
    

    p = fact_n / fact_nr;
    return p;
}

int f4(int n, int d)
{
    while (n)
    {
        if (d == n % 10)
        {
            return 1;
        }
        n /= 10;
    }

    return 0;
}

void f5(int n)
{
    int i;
    for(i=2;i<=n/2;i++){
        if(n%i==0){
            if(i==2){
                printf("%d\n",i);
            }else if(i%2==0){
                continue;
            }else{
                int j;
                for(j=3;j<=sqrt(i);j+=2){
                    if(i%j==0){
                        break;
                    }
                }
                if(j>sqrt(i)){
                    printf("%d\n",i);
                }
            }
        }
    }
}
