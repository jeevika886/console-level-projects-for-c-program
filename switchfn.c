/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
int add(int a,int b) { return a+b; }
int sub(int a,int b) { return a-b; }
int mult(int a,int b) { return a*b; }
int div(int a,int b) { return a/b };

int main(){
int choice,a,b;
while(1){
    printf("\n1.add 2.sub 3.multi 4.div 5.Exit\nchoice:");
    scanf("%d",&choice);
}
if(choice==5){
    break;
}
printf("enter two numbers:");
scanf("%d %d",&a,&b);
switch(choice){
    case 1:printf("result =%d\n",add(a,b));
    break;
    case 2:printf("result =%d\n",sub(a,b));
    break;
    case 3:printf("result =%d\n",mul(a,b));
    break;
    case 4:printf("result =%d\n",div(a,b));
    break;
    default : printf("invalid\n");
}
return 0;
}

