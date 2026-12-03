#include<stdio.h>
int main(){
     int n;
    int arr[n];
    scanf("%d",&n);
    
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int key;
    int search =0, index;
    scanf("%d", &key);
    for (int i = 0; i < n; i++)
    {
        if (arr[i]==key)
        {
            search =1;
            index= i;
            break;
        }
        
    }
    if (search)
    {
        printf("Element is found at index %d", index);
    }
    else{
        printf("element not found");
    }
}