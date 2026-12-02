#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void q1_20()
{
    int x, y;
    printf("Enter your number: ");
    scanf("%d", &x);
    y = 1 * (x <= 100 && x >= 90) + 2 * (x >= 80 && x < 90) + 3 * (x >= 70 && x < 80) + 4 * (x >= 60 && x < 70) + 5 * (x >= 50 && x < 60) + 6 * (x < 50);
    switch (y)
    {
    case 1:
        printf("Grade A");
        break;

    case 2:
        printf("Grade B");
        break;

    case 3:
        printf("Grade C");
        break;

    case 4:
        printf("Grade D");
        break;

    case 5:
        printf("Grade E");
        break;

    case 6:
        printf("Grade F");
        break;

    default:
        printf("Invalid Marks");
    }
}

void q2_20()
{
    int x;
    printf("1. Factorial\n2. Check Even and Odd\n3. Area of a Circle\n4. Sum of first N numbers\n5. Exit\nPlease Choose any Option: ");
    scanf("%d", &x);

    switch (x)
    {
    case 1:
    {
        int f, fact = 1;
        printf("Enter a number: ");
        scanf("%d", &f);
        for (int i = 1; i <= f; i++)
        {
            fact *= i;
        }
        printf("%d is the factorial of %d", fact, f);
        break;
    }

    case 2:
    {
        int a;
        printf("Enter a number: ");
        scanf("%d", &a);
        if (a % 2)
        {
            printf("%d is an odd number", a);
        }
        else
            printf("%d is an even number", a);

        break;
    }

    case 3:
    {
        float r;
        printf("Enter the radius of circle: ");
        scanf("%f", &r);
        printf("%.2f is the area of circle having %.2f radius", 3.14 * r * r, r);
        break;
    }

    case 4:
    {
        int n, sum = 0;
        printf("Enter a number: ");
        scanf("%d", &n);
        for (int i = 1; i <= n; i++)
        {
            sum += i;
        }
        printf("The sum of first %d numbers is %d", n, sum);
        break;
    }

    case 5:
        exit(0);

    default:
        printf("Invalid Choice.\nPlease Choose Again");
    }
}

void q3_20()
{
    char ch;
    int x;
    printf("Enter alphabet: ");
    scanf("%c", &ch);
    x = (ch > 64 && ch < 91) + 2 * (ch > 96 && ch < 123);
    switch (x)
    {
    case 1:
        printf("%c is Uppercase Alphabet", ch);
        break;

    case 2:
        printf("%c is LowerCase Alphabet", ch);
        break;

    default:
        printf("%c is a Special Character", ch);
    }
}

void q4_20()
{
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);

    int x = (ch == 'A' || ch == 'a' || ch == 'E' || ch == 'e' || ch == 'i' || ch == 'I' || ch == 'O' || ch == 'o' || ch == 'U' || ch == 'u') + 2 * (ch < 65 || (ch > 90 && ch < 97) || ch > 122);

    switch (x)
    {
    case 0:
        printf("%c is a consonant", ch);
        break;

    case 1:
        printf("%c is a vowel", ch);
        break;

    case 2:
        printf("It is a special character");
        break;
    }
}

void q5_20()
{
    int x;
    printf("1. Calculate LCM\n2. Calculate Sum\n3. Volume of Cuboid\n4. Check Prime\nChoose One Options: ");
    scanf("%d",&x);

    switch(x)
    {
        case 1:
        {
            int a,b;
            printf("Enter two numbers: ");
            scanf("%d %d",&a,&b);
            int l = a>b?a:b;
            for(int i=l;;i++){
                if(i%a==0 && i%b==0){
                    printf("%d is the LCM of %d and %d",i,a,b);
                    break;
                }
            }
            break;
        }

        case 2:
        {
            int a,sum=0;
            printf("Enter a number: ");
            scanf("%d",&a);
            while(a)
            {
                int digit = a%10;
                sum+=digit;
                a/=10;
            }
            printf("%d is the sum of digits of %d",sum,a);
            break;
        }

        case 3:
        {
            int l,w,h;
            printf("Enter the length,width,height of cuboid: ");
            scanf("%d %d %d",&l,&w,&h);
            printf("%d is the volume of this cuboid",l*w*h);
            break;
        }

        case 4:
        {
            int a,i;
            printf("Enter a number: ");
            if(a==2)
            {
                printf("It is a prime number");
            }
            else if(a%2==0 || a==1)
            {
                printf("It is not a prime number");
            }
            else{
                for(i=3;i<=sqrt(a);i+=2)
                {
                    if(a%i==0){
                        printf("%d is not a prime number",a);
                        break;
                    }

                }
                if(i==sqrt(a))
                {
                    printf("%d is a prime number",a);
                }
            }
            break;
        }

        case 5:
        exit(0);

        default:
        printf("Invalid Choice\nChoose Again!");
    }
}

int main()
{
    // q1_20();
    // q2_20();
    // q3_20();
    // q4_20();
    q5_20();
    printf("\n");
    return 0;
}