#include<stdio.h>
int main(){

    int n;
    int arr[0];
    int min= arr[0];
    scanf("%d",&n);
    
    for (int i = 1; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = 1; i < 5; i++)
    {
        if (arr[i]<min)
        {
            min = arr[i];
        }
        
    }
    printf("%d", min);
}