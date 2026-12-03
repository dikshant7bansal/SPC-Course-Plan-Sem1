#include<stdio.h>
int prime(int n){
  int i;
    
    if(n==0 || n==1){
        return 0;
    }
    for(i=2; i<n; i++){
        if(n%i==0){
            return 0;
            break;
        }
    }
    return 1;
}
int main()
{
     int test;
     int num;
    
    scanf ("%d", &test);

    while (test != 0) 
    {
       scanf ("%d", &num);
        
        if (prime(num) == 1) 
        {
           printf("PRIME\n");

        } 
        else 
        {
            printf("NOT PRIME\n");
        }
        test--; 
    }
  
    return 0;
}