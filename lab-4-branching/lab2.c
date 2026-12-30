//WAP to input a character from the user and check whether the character is vowel or
//consonant.
#include<stdio.h>
int main(){
    char ch;
    do{
        printf("enter a character :\n");
        scanf("%c",&ch);


    }while(!((ch>='A'&&ch<='Z')||(ch>='a'&&ch<='z')));

    if(ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
    printf("%c is vowel \n",ch);
    else if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
    printf("%c is vowel \n",ch);
   else
   printf("%c is consonat ");
}