#include<stdio.h>
int main()

//implicit conversions
{
int a=10;
float b;

b=a;
printf("%f",b);


 int a= 13;
 int b=4;
 float c= (float)a/b;

 printf ("%f",c);
  

 
char ch = 'x';
int res = (int)ch ;
printf("%d",res);

return 0;
}