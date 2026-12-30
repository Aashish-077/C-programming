/*WAP to input two numbers and operator among [ + , - ,* , / ]. If user enters + then the
program should perform the addition of the number and display the sum. If user enters
– then the program should perform subtraction of number and display the difference
and so on for * and /./**/
#include<stdio.h>
int main(){
    float a,b;
    char op;
    float res=0;
    printf ("enter two numbers :\n");
    scanf("%f %f",&a,&b);
  printf("Enter the operator :\n");
  scanf(" %c",&op);
  switch (op)
  {
  case '+':
    res = a+b;
    printf("the sum of two num is %.2f",res);
    break;
    case '*':
    res = a*b;
    printf("the product of two num is %.2f",res);
    break;
  case '-':
    res = a-b;
    printf("the difference of two num is %.2f",res);
    break;
  case '/':
  if(b>0){
    res = a/b;
    printf("the quotient of two num is %.2f",res);}
    else 
    printf("division by zero is not possible");
    break;
    default:
    printf("Not good my boi");
    break;

  
  }

}