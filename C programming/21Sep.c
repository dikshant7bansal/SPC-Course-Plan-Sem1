#include <stdio.h>
int main()
{
    int a;
    scanf ("%d",&a);

    int sum=0;

    for(int i=0;i<=a; i++)
    {
        sum= sum+i;
    }
    printf("%d",sum);
}

#include <stdio.h>
int main()
{
  int a;
  scanf("%d",&a);

  int fac=1;
  for(int i=1; i<=a; i++)
  {
    fac= fac*i;
  }

  printf("%d",fac);

}

#include <stdio.h>
int main()
{
  int a;
  scanf ("%d",&a);

  for(int i=1; i<=10; i++)
  {
    printf("%d X %d = %d\n", a,i,(a*i));
  }

}



#include <stdio.h>
int main()
{

  for(int i=1; i<=5; i++)
  {

    if(i==4)
    {
        continue;
    }
    printf("%d ",i);
  }
}



#include <stdio.h>
int main()
{

  for (int i=1; i<=10; i++)
  {

    if(i%2!= 0)
    {
        continue;
    }
printf("%d ",i);
  }

}




#include <stdio.h>
int main()
{



  for (int i=1; i<=4; i++)
  {

    for(int j=1; j<=i; j++)
    {
    printf("* ");
    }
printf("\n");

  }

}