#include<stdio.h>

// recursion : function call itself
// 

void demo(int num)
{
    if(num == 0)
    {
        return;
    }
    printf("Hello\n");

    demo(num-1);
}

void main()
{
    demo(10);
}