#include<stdio.h>

void singapore(int budget,char name[])
{
    printf("%s your tour confirm in singapore with budget %d",name,budget);
}

void japan(int budget,char name[])
{
    printf("%s your tour confirm in japan with budget %d",name,budget);
}

void dubai(int budget,char name[])
{
    printf("%s your tour confirm in dubai with budget %d",name,budget);
}

void goa(int budget,char name[])
{
    printf("%s your tour confirm in goa with budget %d",name,budget);
}

void main()
{
    char name[20] = "kathan";
    int amount;

    printf("ENter amount :");
    scanf("%d",&amount);

    if(amount > 4000)
    {
        singapore(amount,name);
    }
    else if(amount > 3000)
    {
        japan(amount,name);
    }
    else if(amount > 2000)
    {
        dubai(amount,name);
    }
    else if(amount > 1000)
    {
        goa(amount,name);
    }
    else{
        printf("You need to earn money..");
    }
}