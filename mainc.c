#include <stdio.h>

// int main(){
//     *int n, i, sum = 0;
//     printf("enter the numbers: ");
//     while(1){
//         int num;
//         scanf("%d",&num);
//         if (num == 0) {
//             break;
//         }
//         sum += num;
//     }
//     printf("sum: %d\n", sum);
//     return 0;
// }*/
// for (int i = 1; i <6; i++) {
//     printf("below two %d",i);
// }
// }
void calculator()
{
    double num1, num2;
    char operator;
// declaring the variables with there respective data types
    printf("first number: ");
    scanf("%lf", &num1);
// giving the user platform for inputing his operand
    printf("second number: ");
    scanf("%lf", &num2);

    printf("operator: ");
    scanf(" %c", &operator);
// allowing the using to input the operator of his her own choice 

    switch (operator) {
        case '+':
          printf("%.2lf + %.2lf = %.2lf\n", num1,num2,num1+num2);
          break;

        case '-':
          printf("%.2lf - %.2lf = %.2lf\n", num1, num2,num1-num2);
          break;
        case '*':
          printf("%.2lf * %.2lf = %.2lf\n", num1,num2,num1*num2);
          break;
        case '/':
          if (num2!=0) {
          printf("%.2lf / %.2lf = %.2lf\n",num1,num2,num1/num2);
        }   
         else {
                printf("ERROR: division by zero not allowed\n");
            }
        break;
    default:
        printf("invide choice try again.\n");

    }
}
int main(){
    calculator();
    return 0;
}
// the void function helps the programmer to create his own function and as well it impilies that the function entered does not return any 
// value. eg 34
// 