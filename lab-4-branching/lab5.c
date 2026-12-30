/*WAP in C to input marks of five subjects C-programming, Physics, Maths, Applied
Mechanics and Basic electrical. Display whether the student passed or failed. Take
F.M=100 and P.M.=40 For passed students calculate percentage and grade according
to following:
Percentage >= 90% : A
Percentage >=80% : B
Percentage >= 70% : C
Percentage >= 60% : D
Percentage >= 40% : E*/
#include<stdio.h>
#include <stdbool.h>
int main(){
    float c,phy,maths,am,be;
    float per;
    bool pass=true;
    printf("Enter marks of C-programming :\n");
    scanf("%f",&c);
    printf("Enter marks of Physics :\n");
    scanf("%f",&phy);
    printf("Enter marks of Maths :\n");
    scanf("%f",&maths);
    printf("Enter marks of Applied Mechanics :\n");
    scanf("%f",&am);
    printf("Enter marks of Basic Electrical :\n");
    scanf("%f",&be);
    per=((c+phy+maths+am+be)/500)*100;
    
    if(c<40||be<40||maths<40||phy<40||am<40){
    printf("You failed in one or more subjects\n");
    pass=false;
    
}
if (pass){
    if (per >=90 && per<=100)
    printf("A");
    else if (per >=80 && per<90)
    printf("B");
    else if (per >=70 && per<80)
    printf("C");
    else if (per >=60 && per<70)
    printf("D");
    else if (per >=40 && per<60)
    printf("E");
    
}
}