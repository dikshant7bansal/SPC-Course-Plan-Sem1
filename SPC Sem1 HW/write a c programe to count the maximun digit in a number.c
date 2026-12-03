#include<stdio.h>
int main(){
    int num;
int max = 0;

printf("Enter the Number");

scanf("%d", &num);

while (num>0)
{
    int r = num%10;
    if (r>max)
    {
        max = r;
    }
    num = num/10;
}
printf("%d", max);
}