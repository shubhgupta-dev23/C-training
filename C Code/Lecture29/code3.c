#include <stdio.h>
fact(int a)
{
    if (a==0 || a==1)
    {
        return 1;
    }
    return a*sum(a-1);
}
int main()
{
    int data = fact(3);
    printf("%d", data);
}
