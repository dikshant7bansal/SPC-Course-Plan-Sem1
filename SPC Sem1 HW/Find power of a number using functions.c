#include <stdio.h>
int power(int num, int pow)
{
  int ans=1;
    if(pow<0){
        return -1;
    }else if(pow==0){
        return 1;
    }else{
        for(int i=0; i<pow; i++)
            ans*=num;
    }
    return ans;
}
int main()
{
  int a,b;
  scanf("%d%d",&a,&b);
  printf("%d",power(a,b));
  return 0;
}