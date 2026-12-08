#include<stdio.h>
// Take Something , Return Something
float area(float);

float simpleInterest(float,float,float);

int checkEvenorOdd(int);

// Take Something , Return Nothing

void firstN(int);

void OddNum(int);

int main()
{
    // float x,y;
    
    // printf("Enter the radius: ");
    // scanf("%f",&x);
    // y = area(x);
    // printf("The area of circle of radius %.2f is %.2f",x,y);

    //------------------------------
    
    // float x,y,z,s;
    // printf("Enter the Principle,Rate and Time: ");
    // scanf("%f %f %f",&x,&y,&z);
    // s = simpleInterest(x,y,z);
    // printf("The Simple Interest is %.2f",s);

    //------------------------------

    // int x,y;
    // printf("Enter a number: ");
    // scanf("%d",&x);
    // y = checkEvenorOdd(x);
    // printf("%d",y);

    //------------------------------

    // int n;
    // printf("Enter a number: ");
    // scanf("%d",&n);  
    // firstN(n);

    //------------------------------

    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    OddNum(n);
    printf("\n");
    return 0;
}

float area(float a)
{
    float area = 3.14*a*a;
    return area;
}

float simpleInterest(float p,float r,float t)
{
    float SI = (p*r*t)/100;
    return SI;
}

int checkEvenorOdd(int a)
{
    int e = a%2;
    if(e)
    return 0;
    else
    return 1;
}

void firstN(int a)
{
    int i=1;
    while(a)
    {
        printf("%d\n",i);
        i++;
        a--;
    }
}

void OddNum(int a)
{
    int i=1;
    while(i<=a)
    {
        printf("%d\n",i);
        i+=2;
    }
}




