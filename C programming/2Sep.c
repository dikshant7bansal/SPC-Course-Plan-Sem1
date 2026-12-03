#include <stdio.h>
int main()
{


while(1)
{
    int a,b;
    int choice; 

    printf ("Enter number\n");
    scanf("%d %d", &a, &b); 

    printf("Enter 1 for Addition\n");
    printf("Enter 2 for Subtraction\n");
    scanf("%d", &choice);

    switch(choice)
{
    case 1: printf("Sum is = %d" ,(a+b));
    break;
    
    case 2 : printf("Difference is = %d" ,(a-b));
    break;
    
    default : printf("Enter a Valid Choice\n");}
}

    
}

















}