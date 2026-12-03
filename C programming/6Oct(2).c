#include <stdio.h>
int main()



//write a program to find an elemnt in array


{
     int n;
    scanf("%d", &n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d", &arr[i]);
    }


   int key;
   int search=0;   // We considered a fresh variable to check whether the element exists or not
   int index;
   scanf("%d", &key);


     for (int i=0; i<n; i++)
     {
        if(arr[i]==key)
        {
            search=1;
            index=i;
            break;
        }
     }

     if(search==1)
     {
        printf("Key found at %d index",index);
     }

     else
     {
        printf("Key not found");
     }

    }



    // bina index variable banaye bhi kiya ja sakta hai