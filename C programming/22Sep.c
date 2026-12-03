#include <stdio.h>
int main()
{

//Write a C program to find the maximum digit in a number

int n;
scanf("%d", &n);

int max=0;

while(n>0)
{
int a = n%10;

if(a>max)
{
    max=a;
}
n= n/10;

}
printf("%d",max);

}





// Galat hai ye wala
#include <stdio.h>
int main()
{
    //Write a c program to count even and odd digits in a number

    int n;
    int even=0, odd=0;

    scanf("%d",&n);

    while(n>0)
    {
        int r=n%10;

        if(r%2==0)
        {
            even++;
        }
        else{
            odd++;
            }
        }
    
    printf("%d %d",even, odd);
}










