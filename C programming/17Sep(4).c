#include <stdio.h>
#include<math.h>
int main()
{
  int p , r , t;
  scanf("%d %d %d", &p , &r, &t );

float CI;

  CI= p* pow((1+(double)r/100),t) - p ;

  printf ("%f", CI);