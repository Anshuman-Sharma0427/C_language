#include<stdio.h>
#include<stdlib.h>

void q2_19()
{
    while (1)
    {
        int x;
        system("clear");
        printf("\n1. Addition");
        printf("\n2. Subtraction");
        printf("\n3. Multiplication");
        printf("\n4. Division");
        printf("\n5. Exit");
        printf("\nPlease Choose An Option: ");
        scanf("%d", &x);
        switch (x)
        {
        case 1:
        {
            int a, b;
            printf("Enter two numbers: ");
            scanf("%d %d",&a,&b);
            printf("The sum is %d", a + b);
            break;
        }

        case 2:
        {
            int a, b;
            printf("Enter two numbers: ");
            scanf("%d %d",&a,&b);
            printf("The difference is %d", a - b);
            break;
        }

        case 3:
        {
            int a, b;
            printf("Enter two numbers: ");
            scanf("%d %d",&a,&b);
            printf("The product is %d", a * b);
            break;
        }

        case 4:
        {
            int a, b;
            printf("Enter two numbers: ");
            scanf("%d %d",&a,&b);
            printf("The quotient is %d", a / b);
            break;
        }

        case 5:
            exit(0);
        }
    }
}


int main()
{
    // int m;
    // printf("Enter the month number: ");
    // scanf("%d", &m);

    // switch (m)
    // {
    // case 1:
    //     printf("%d", 31);
    //     break;
    // case 2:
    //     printf("%d", 28);
    //     break;
    // case 3:
    //     printf("%d", 31);
    //     break;
    // case 4:
    //     printf("%d", 30);
    //     break;
    // case 5:
    //     printf("%d", 31);
    //     break;
    // case 6:
    //     printf("%d", 30);
    //     break;
    // case 7:
    //     printf("%d", 31);
    //     break;
    // case 8:
    //     printf("%d", 31);
    //     break;
    // case 9:
    //     printf("%d", 30);
    //     break;
    // case 10:
    //     printf("%d", 31);
    //     break;
    // case 11:
    //     printf("%d", 30);
    //     break;
    // case 12:
    //     printf("%d", 31);
    //     break;
    // default:
    //     printf("Please Enter Valid Number");
    // }

    q2_19();

    printf("\n");
    return 0;
}

