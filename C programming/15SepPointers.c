#include <stdio.h>
int main()

   // pointers in C
{
   int x=10;

   int *p;
   p= &x;


   printf("value of x= %d\n",x);
   printf("Address of x = %p\n", &x);
   printf("Value of p that contains address of x= %p\n", p);
   printf("Vaue of x that is accessed by p= %d", *p);
}


// Two different programs
{
  // Pointers in c 

  int a,b;
  scanf ("%d %d\n", &a, &b );
  printf("before swapping\n");                    //This code needs to be rechecked
  scanf("%d %d", &a,&b);


int temp;
 temp=a;

 a=b;
 b= temp;
 printf("aftere swapping\n");

 printf("%d %d", a, b);
}


{
  int a,b;

  printf("Before Swapping\n");
  printf("%d %d\n", a,b);

  a=a^b;
  b=a^b;
  a=a^b;

  printf("after swapping\n");

  printf("%d %d", a,b );
}