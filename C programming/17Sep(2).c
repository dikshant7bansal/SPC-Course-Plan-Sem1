#include <stdio.h>
int main()
{
char ch;
scanf ("%c",ch );
int res= (int)ch;
printf ("%d", res);


if(res>=65 && res<=90)
{
    printf ("Capital Letter");
}


else if (res>=91 && res<=122);

{
printf ("Small Letter");
}

else
{
    printf ("Special Character");
}



}