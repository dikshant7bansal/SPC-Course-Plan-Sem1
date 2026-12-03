#include<stdio.h>
int main(){

    int num;
int odd=0;
int even=0; 
printf("Enter the Number \n");
scanf("%d", &num);

while (num>0)
{
    int r = num%10;
    if (r%2==0)
    {
        even++;
    }
    else{
        odd++;
    }
    num=num%10;

}

printf("%d %d", &odd, &even);

}