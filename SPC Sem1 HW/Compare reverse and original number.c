#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t>0)
    {   
    int num;
    scanf("%d",&num);
    
    int original = num;
    int sum =0;
    while(num>0)
    {
        int r = num%10;
        sum = sum*10 +r;
        num = num/10;
    }
    if(original == sum){
        printf("Equal\n");
    }
    else{
        printf("Not Equal\n");
    }
    t--;
    }
        
    return 0;
}