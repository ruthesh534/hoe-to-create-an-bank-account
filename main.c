#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Account {
    int accountNumber;
    char name[50];
    float balance;
};

void createAccount(struct Account *acc) {
    printf("Enter account number: ");
    scanf("%d", &acc->accountNumber);
    printf("Enter account holder name: ");
    scanf(" %[^\n]", acc->name);  // read string with spaces
    acc->balance = 0.0;
    printf("Account created successfully!\n");
}

void deposit(struct Account *acc) {
    float amount;
    printf("Enter amount to deposit: ");
    scanf("%f", &amount);
    if (amount > 0) {
        acc->balance += amount;
        printf("Deposited %.2f successfully!\n", amount);
    } else {
        printf("Invalid amount!\n");
    }
}

void withdraw(struct Account *acc) {
    float amount;
    printf("Enter amount to withdraw: ");
    scanf("%f", &amount);
    if (amount > 0 && amount <= acc->balance) {
        acc->balance -= amount;
        printf("Withdrawn %.2f successfully!\n", amount);
    } else {
        printf("Invalid or insufficient balance!\n");
    }
}

void checkBalance(struct Account *acc) {
    printf("Account Number: %d\n", acc->accountNumber);
    printf("Account Holder: %s\n", acc->name);
    printf("Current Balance: %.2f\n", acc->balance);
}

int main() {
    struct Account acc;
    int choice;
    int created = 0;

    while (1) {
        printf("\n--- Bank Account Manager ---\n");
        printf("1. Create Account\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. Check Balance\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                createAccount(&acc);
                created = 1;
                break;
            case 2:
                if (created) deposit(&acc);
                else printf("Please create an account first!\n");
                break;
            case 3:
                if (created) withdraw(&acc);
                else printf("Please create an account first!\n");
                break;
            case 4:
                if (created) checkBalance(&acc);
                else printf("Please create an account first!\n");
                break;
            case 5:
                printf("Exiting program. Goodbye!\n");
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}
