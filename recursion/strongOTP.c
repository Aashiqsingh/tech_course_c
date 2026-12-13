#include<stdio.h>
#include<time.h>
#include<stdlib.h>


void otp()
{
    char otp[6];

    srand(time(0));

    for(int i=0;i<6;i++)
    {
        otp[i] = rand()%26 + 97;
    }

    for(int i=0;i<6;i++)
    {
        printf("%c",otp[i]);
    }
}

void main()
{
    otp();
}