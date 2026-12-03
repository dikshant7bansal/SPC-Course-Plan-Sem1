#include<stdio.h>
int main(){
    int num;
scanf("%d", &num);
int sum;

while (num>=9)
{


sum=0;
while (num>0)
{
    int r= num%10;
    sum = sum +r;
    num = num/10;
 
}
num = sum;
sum =0;
}

}