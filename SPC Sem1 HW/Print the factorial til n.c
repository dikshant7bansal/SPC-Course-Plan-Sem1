#include<stdio.h>
int main(){
    int n;
scanf("%d",&n);

int Factorial;

for (int i = 1; i <=n; i++)
{
    Factorial= Factorial * i;
}

printf("%d", Factorial);


}