#include <stdio.h>

// int main(){
//     int a = 0;
//     int mid = 6/2;
//     for(int i=1;i<=4;i++){
//         for(int j=0;j<=6;j++){
//             if(j>=mid-a && j<=mid+a){
//                 printf("*");
//             }else{
//                 printf(" ");
//             }
//         }
//         a++;
//         printf("\n");
//     }

//     return 0;
// }

// int main(){
//     int a = 3;
//     for(int i=1;i<=4;i++){
//         for(int j=0;j<=6;j++){
//             if(j>=3-a && j<=3+a){
//                 printf("*");
//             }else{
//                 printf(" ");
//             }
//         }
//         a--;
//         printf("\n");
//     }
//     return 0;
// }

// int main(){
//     int mid = 4;
//     int x = 4;
//     for(int i=1;i<=4;i++){
//         int a = 0;
//         for(int j=1;j<=7;j++){
//             if((j==mid || j==mid+a)&& j<=x){
//                 printf("*");
//                 a+=2;
//             }else{
//                 printf(" ");
//             }
//         }
//         x++;
//         mid--;
//         printf("\n");
//     }

// }

// int main(){
//     int a = 0;
//     for(int i=1;i<=4;i++){
//         int x = 1;
//         for(int j=1;j<=7;j++){
//             if(j>=4-a && j<=4+a){
//                 printf("%d",x);
//                 if(j<4){
//                     x++;
//                 }else{
//                     x--;
//                 }
//             }else{
//                 printf(" ");
//             }
//         }
//         a++;
//         printf("\n");
//     }
//     return 0;
// }

// int main(){
//     int x = 0;
//     for(int i=1;i<=4;i++){
//         int a = 65;
//         for(int j=1;j<=7;j++){
//             if(j>=i && j<=7-x){
//                 printf("%c ",a);
//                 a++;
//             }else{
//                 printf("  ");
//             }
//         }
//         x++;
//         printf("\n");
//     }
//     return 0;
// }

// int main (){
//     int x = 0;
//     for(int i=1;i<=4;i++){
//         int a = 65;
//         for(int j=1;j<=7;j++){
//             if(i<=j && j<=7-x){
//                 printf("%c ",a);
//                 if(j<4){
//                 a++;
//             }else a--;
//             }
//             else{
//                 printf("  ");
//             }

//         }
//         x++;
//         printf("\n");
//     }
// }

// int main(){
//     int mid = 5;
//     int b = 5;

//    for(int i=1;i<=5;i++){
//     int x = 1;
//     int a = mid;
//     for(int j=1;j<=9;j++){
//         if(j==a && j<=b){
//             printf("%d",x);
//             if(i>=3 && j<4){
//                 x++;
//             }else if(j>=5){
//                 x--;
//             }
//             a+=2;
//         }else{
//             printf(" ");
//         }
//     }
//     mid--;
//     b++;
//     printf("\n");

//    }
// }

// int main(){
//     int mid = 4;
//     int a = 0;
//     for(int i=1;i<=4;i++){
//         for(int j=1;j<=7;j++){
//             if(j>mid && j<mid+a){
//                 printf(" ");
//             }else{
//                 printf("*");
//             }
//         }
//         a+=2;
//         mid--;
//         printf("\n");
//     }
//     return 0;
// }

// int main(){
//     int mid = 4;
//     int a = 2;
//     for(int i=1;i<=4;i++){
//         int x = 1;
//         for(int j=1;j<=7;j++){
//             if(j>mid && j<mid+a){
//                 printf(" ");
//             }
//         }
//         a+=2;
//         mid--;
//         printf("\n");
//     }
//     return 0;
// }

// int main(){
//     int mid = 4;
//     int b = 4;
//     for(int i=1;i<=4;i++){
//         int x = 1;
//         for(int j=0;j<=7;j++){
//             if(j<=mid || j>=b){
//                 printf("%d",x);
//                 if(j<mid){x++;}
//                 if(j>=b){x--;}
//             }else{
//                 printf(" ");
//             }
//         }
//         mid--;
//         b++;
//         printf("\n");
//         }

//        return 0;
//     }

int main()
{
    int mid = 4;
    int b = 4;
    for (int i = 1; i <= 4; i++)
    {
        int x = 65;
        for (int j = 1; j <= 7; j++)
        {
            if (j <= mid || j >= b)
            {
                printf("%c", x);
                if (j < mid)
                {
                    x++;
                }
                if (j >= b)
                {
                    x--;
                }
            }
            else
            {
                printf(" ");
            }
        }
        mid--;
        b++;
        printf("\n");
    }
    return 0;
}