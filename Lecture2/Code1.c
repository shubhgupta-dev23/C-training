#include<stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    if(n%2==0)
        printf("\n%d is a positve number",n);
    else if(n==0)
    {
        printf("\n%d is neither negative nor positve",n);
    }
    else
    {
        printf("\n%d is a negative number",n);
    }
}