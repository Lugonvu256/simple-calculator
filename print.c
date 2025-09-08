#include <stdio.h>


int main(){
    int x, y;

    printf("enter first number: ")
    scanf("%d",&x);

    printf("enter second number: ");
    scanf("%d",&y);

    printf("\n Results:\n");
    printf("%d + %d = %d\n",x, y, add(x,y));
    printf("%d - %d = %d\n",x, y, subtract(x,y));
    printf("%d * %d = %d",x, y, multiply(x, y));
}