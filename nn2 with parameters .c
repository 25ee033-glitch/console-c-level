/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include<stdio.h>

void add(int a,int b);
void sub(int a,int b);
void multi(int a,int b);
void division(int a,int b);
void add(int a,int b) {

    printf("%d\n",a+b);
    
}
void sub(int a,int b){
    
    printf("%d\n",a-b);
    
    
}
void multi(int a,int b){
    
    printf("%d\n",a*b);
    
    
}
void division(int a,int b){
    
    printf("%d\n",a/b);
    
    
}
int main ()
{
    int x,y;
    printf("enter the two nuimbers:");
    scanf("%d%d",&x,&y);
    add(x,y);
    sub(x,y);
    multi(x,y);
    division(x,y);
    
    return 0;
}