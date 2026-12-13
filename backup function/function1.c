#include<stdio.h>

// 1. without return without argument

void display()
{
    printf("Good morning");
}

// 2. without return with argument

void add(int a,int b)
{
    printf("\nSum is %d",a+b);
} 

// 3. with return without argument

int sum()
{
    int a=9,b=6;

    return a+b;
}

// 4. with return with argument

int multy(int x,int y)
{
    return x*y;
}

void main()
{
    printf("multiply = %d",multy(4,5));



    // int ans = multy(4,5);
    // printf("\nMulty = %d",ans);


    // int ans;
    // ans = sum();
    // printf("Sum = %d",ans);


    // add(5,7);
    // add(8,1);



    // display();
    // display();
    // display();
    // display();
    // display();

}




// function is a block of code that performs a specific task and use for reusblity
// Types of function 
// 1. without return without argument
// 2. without return with argument
// 3. with return without argument
// 4. with return with argument