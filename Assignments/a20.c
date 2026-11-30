#include<stdio.h>

void q1_20()
{
    int x,y;
    printf("Enter your number: ");
    scanf("%d",&x);
     y = 1*(x<=100 && x>=90) + 2*(x>=80 && x<90) + 3*(x>=70 && x<80) + 4*(x>=60 && x<70) + 5*(x>=50 && x<60) + 6*(x<50);
     switch(y)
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
    
}

int main()
{
    q1_20();
    printf("\n");
    return 0;
}