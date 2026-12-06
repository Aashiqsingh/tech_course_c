#include<stdio.h>

int checkBal()
{
    int bal=5000;
    return bal;
}

void withdraw()
{
    int amount,bal;
    printf("Enter the amount to withdraw: ");
    scanf("%d",&amount);

    bal = checkBal();
    if(amount<bal)
    {
        printf("Amount withdrawn successfully.\n");
        bal = bal - amount;
        printf("Your current balance is %d\n",bal);
    }
    else{
        printf("Insufficient balance.\n");
    }

}

void deposit()
{
    int amount,bal;
    printf("Enter the amount to deposit: ");
    scanf("%d",&amount);

    bal = checkBal();
    bal = bal + amount;
    printf("Amount deposited successfully.\n");
    printf("Your current balance is %d\n",bal);
}

void main()
{
    int pin=6354,upin,choice,ans;

    printf("Welcome to ROYAL ATM.\n");

    printf("Enter your PIN: ");
    scanf("%d",&upin);

    if(pin==upin)
    {
        printf("Enter your choice:\n");
        printf("1. Balance enquiry\n");
        printf("2. Cash withdrawal\n");
        printf("3. Cash deposit\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1: ans = checkBal();
                    printf("Your balance is %d\n",ans);
                    break;
            case 2: withdraw();
                    break;
            case 3: deposit();
                    break;
            case 4: exit(0);

        }
    }
    else{
        printf("Invalid PIN! PLEASE TRY AGRAIN?\n");
    }
}