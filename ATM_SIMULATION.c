#include <stdio.h>
#include <string.h>

int main()
{
    int choice, pin, correctPin = 1234;
    float balance = 5000, amount;
    char name[50];

   

printf("Enter your name: ");
scanf("%s", name);

printf("Enter PIN: ");
scanf("%d", &pin);

if(pin != correctPin)
{
    printf("Wrong PIN! Access Denied.\n");
    return 0;
}

printf("Login Successful!\n");

    // ATM Menu
    do
    {
       

        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Account Holder: %s\n", name);
                printf("Your Balance is: Rs. %.2f\n", balance);
                break;

            case 2:
                printf("Enter amount to deposit: ");
                scanf("%f", &amount);

                if(amount > 0)
                {
                    balance = balance + amount;
                    printf("Money deposited successfully!\n");
                    printf("Updated Balance: Rs. %.2f\n", balance);
                }
                else
                {
                    printf("Invalid amount!\n");
                }
                break;

            case 3:
                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);

                if(amount <= 0)
                {
                    printf("Invalid amount!\n");
                }
                else if(amount > balance)
                {
                    printf("Insufficient Balance!\n");
                }
                else
                {
                    balance = balance - amount;
                    printf("Withdrawal successful!\n");
                    printf("Updated Balance: Rs. %.2f\n", balance);
                }
                break;

            case 4:
                printf("Thank you, %s, for using ATM!\n", name);
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while(choice != 4);

    return 0;
}