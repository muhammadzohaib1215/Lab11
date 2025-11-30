#include <stdio.h>
#include <string.h>

struct Account {
    int accNo;
    char name[50];
    char type[20];
    float balance;
    float minBalance;
    float interest;
};

int main() {
    struct Account a;

    printf("Enter account holder name: ");
    scanf("%s", a.name);

    printf("Enter account number: ");
    scanf("%d", &a.accNo);

    printf("Enter account type (Savings/Current/FD): ");
    scanf("%s", a.type);

    // Set minimum balance & interest
    if (strcmp(a.type, "Savings") == 0) {
        a.minBalance = 1000;
        a.interest = 4;
    }
    else if (strcmp(a.type, "Current") == 0) {
        a.minBalance = 5000;
        a.interest = 0;
    }
    else {
        a.minBalance = 10000;
        a.interest = 7;
    }

    printf("Enter opening balance: ");
    scanf("%f", &a.balance);

    printf("\n--- ACCOUNT DETAILS ---\n");
    printf("Name: %s\nAccount No: %d\nType: %s\nBalance: %.2f\n", 
            a.name, a.accNo, a.type, a.balance);

    printf("Minimum Balance: %.2f\nInterest Rate: %.1f%%\n", 
            a.minBalance, a.interest);

    return 0;
}

