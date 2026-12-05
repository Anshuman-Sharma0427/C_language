#include<stdio.h>

void add(); // now any function other than main can use add function
int main()
{
    //void add(); // function declaration(locally) --> only main can use this
    int x=10,y=20;
    add();
    printf("\n");
    return 0;
}

void add()
{
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    printf("Sum is %d",a+b);
}

// Like the variable declaration is important , the func. declaration is also imp.. .
// we don't have to declare the function if we are defining it before the it's call. but yeah it's not a good practise..