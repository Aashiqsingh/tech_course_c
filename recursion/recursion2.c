#include<stdio.h>

// void print(int n)
// {
//     if(n==1)
//     {
//         return;
//     }

//     printf("%d ",n);

//     print(n-1);
// }

void print(int n)
{
    if(n==10)
    {
        return;
    }

    printf("%d ",n);

    print(n+1);
}

void main()
{
    print(1);
}