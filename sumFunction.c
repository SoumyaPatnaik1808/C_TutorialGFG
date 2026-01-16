#include<stdio.h>; 
#include<conio.h>; 
int sum(int,int); 
int main(){
    int a,c,b; 
   printf("Enter two numbers: ");
   scanf("%d %d",&a,&b);
   c=sum(a,b); 
   printf("Sum is: %d", c);
   getch();
   scanf("%d", &c);
   return 0;
}

int sum(int a,int b){
    int c;
    c= a+b;
    return c;
}




