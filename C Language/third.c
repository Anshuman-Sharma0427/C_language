#include <stdio.h>
#include <stdlib.h>

// int main()
// {
//     switch (expression-)--> the value of exp.. shoult always be a integer constant not any real value but the character can be used because it's acsii value will be used.
//     {
//         case constant:
//             code
//    if we write
//    case 20>1: ---> it will be like case 1: because 20>1 is true and it is considered as 1.

// we use default in case the exp.. of switch does not meet the value with any case. byt yeah if the value matches and we don't use break , then the default value will also print.

// If i don't use break in every case so after jumping at a particluar case from switch , the control will move sequentially, means it will print all the next code inside other cases after that particular jumped case,that's why we use break .

//     }
// }

// int main()
// {
//     int x = 20;
//     switch(x)
//     {
//         case 10:
//             printf("A");
//             break;

//         case 20:
//             printf("B");
//             break;

//         case 30:
//             printf("C");
//             break;

//         default:
//             printf("Hello");

//     }
// }

// there is a end() pre defined function used to end a program in between and we pass 0 inside it , which means same when we write 0 in after return in the end of our program.
// Also there is a system("clear") func. , used to clear the terminal screen

int main()
{
    // Menu Driven Program

    while (1)
    {
        system("clear");
        printf("\n 1. Factorial");
        printf("\n 2. Sum of 2 Digits");
        printf("\n 3. Exit");

        printf("\n\nEnter your Choice: ");
        int x;
        scanf("%d", &x);

        switch (x)
        {
        case 1:
        {
            int n, fact = 1;
            printf("Enter a Number: ");
            scanf("%d", &n);
            while (n)
            {
                fact *= n;
                n--;
            }

            printf("%d", fact);
            break;
        }

        case 2:
        {
            int a, b;
            printf("Enter Two Numbers: ");
            scanf("%d %d", &a, &b);
            printf("%d", a + b);
            break;
        }

        case 3:
            exit(0);

        default:
            printf("Please Choose Correct Option");
        }
    }
    printf("\n");
    return 0;
}