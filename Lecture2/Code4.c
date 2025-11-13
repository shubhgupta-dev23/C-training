#include<stdio.h>
int main()
{
    int a,b;
    int n;
    int choice;
    printf("Enter First Numbers : ");
    scanf("%d",&a);
    printf("Enter Second Numbers : ");
    scanf("%d",&b);
    printf("\n Press 1 for Addition (+)");
    printf("\n Press 2 for Subtraction (-)");
    printf("\n Press 3 for Multiplication (*)");
    printf("\n Press 4 for Division (/)");
    printf("\nEnter Your Choice : ");
    scanf(" %d",&n);
    switch(n)
    {
      case 1:   printf("\nThe Addition of Two Numbers : %d",a+b);
    break;
      case 2:  printf("\nThe Substraction of Two Numbers : %d",a-b);
    break;
     case 3:   printf("\nThe multiplication of Two Numbers : %d",a*b);
    break;
     case 4:   printf("\nThe Division of Two Numbers : %.2f",(float)a/b);
    break;
   case 0:    printf("\nInvalid Input");
    break;
    }
    return 0;
}