//WAP to find the all the roots of a quadratic equation.
#include<stdio.h>
#include<math.h>
int main(){
    float a,b,c,root1,root2,D=0;
    printf("Enter the values of a , b  , c :\n");
    scanf("%f%f%f",&a,&b,&c);
   
    D=pow(b,2)-4*a*c;
    if(D>0){
        root1=(-b+sqrt(D))/(2*a);
        root2=(-b-sqrt(D))/(2*a);
     
        printf("The roots of the equation are : %.2f %.2f",root1,root2);
    }
    else if (D==0){
        root1=(-b)/(2*a);
     
        printf("The roots of the equation are : %.2f ",root1);
    }
    else if (D<0){
         root1=(-b)/(2*a);
         root2=(sqrt(-D))/(2*a);
            printf("The roots of the equation are : %.2f + %.2fi and %.2f - %.2fi",root1,root2,root1,root2);
       

    }

}