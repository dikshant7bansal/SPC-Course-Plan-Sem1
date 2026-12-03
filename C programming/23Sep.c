#include <stdio.h>
int main()
{

    // find the sum of digits until it is a single digit number
    int n,sum;
    scanf("%d", &n);

    while(n>=10)
    {
        sum=0;
        while(n>0)
    {
        sum=sum+(n%10);
        n=n/10;
    }
        n=sum;
    }

    printf("%d",n);
}














#include <stdio.h>
int main()
{

//To find if a no. is prime or not

// (Kucch to gadbad hai)

int num;
int is_prime=1;

scanf("%d",&num);

for(int i=2; i<num; i++)
{
    if(num%i==0)
    {
        is_prime=0;
        break;
    }
}
if(is_prime==1)
{
    printf("Prime Number");}

else
{
    printf("Composite Number");
}

}
   

// Function Oriented Programming


#include <stdio.h>
int add(int a, int b)
{
    return a+b;
}

void numberprint(int n)

 {
   for(int i=1; i<=n; i++)
   {
    printf("%d ", i);
   }

 }


int main()
{

int num;
scanf("%d", &num);
numberprint(num);

}







