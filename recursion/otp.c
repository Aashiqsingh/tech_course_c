#include<stdio.h>
#include<time.h>
#include<stdlib.h>

void main()
{
    srand(time(0)); // seed for random number generator
    int otp = rand()%9000 + 1000;
    // 0
    // 1

    printf("Your OTP is %d",otp);
}

// ot85f6
// RJUEQW