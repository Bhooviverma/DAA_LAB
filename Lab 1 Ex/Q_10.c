//  ATM Transaction System 
//  • Create a menu-driven program to check balance, deposit money, withdraw money, and exit. 
//  • Prevent a withdrawal when the balance is insufficient. 
//  • Maintain and display the last five transactions.

#include <stdio.h>
#include <string.h>

int main() {
    float balance = 10000.0;
    float amount;
    int choice;

    char transactions[5][100];
    int transactionCount = 0;

    while (1) {

        printf("\n========== ATM ==========\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Display Last 5 Transactions\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:
            printf("\nCurrent Balance = Rs. %.2f\n", balance);
            break;

        case 2:
            printf("\nEnter amount to deposit: ");
            scanf("%f", &amount);

            if (amount <= 0) {
                printf("Invalid amount.\n");
                break;
            }

            balance += amount;

            printf("Rs. %.2f deposited successfully.\n", amount);
            printf("New Balance = Rs. %.2f\n", balance);

            // Store transaction
            if (transactionCount < 5) {
                sprintf(transactions[transactionCount],
                        "Deposited Rs. %.2f", amount);
                transactionCount++;
            }
            else {
                // Shift old transactions
                int i;

                for (i = 0; i < 4; i++)
                    strcpy(transactions[i], transactions[i + 1]);

                sprintf(transactions[4],
                        "Deposited Rs. %.2f", amount);
            }

            break;

        case 3:
            printf("\nEnter amount to withdraw: ");
            scanf("%f", &amount);

            if (amount <= 0) {
                printf("Invalid amount.\n");
                break;
            }

            if (amount > balance) {
                printf("Insufficient balance!\n");
            }
            else {
                balance -= amount;

                printf("Rs. %.2f withdrawn successfully.\n", amount);
                printf("Remaining Balance = Rs. %.2f\n",
                       balance);

                // Store transaction
                if (transactionCount < 5) {
                    sprintf(transactions[transactionCount],
                            "Withdrawn Rs. %.2f", amount);
                    transactionCount++;
                }
                else {
                    int i;

                    for (i = 0; i < 4; i++)
                        strcpy(transactions[i],
                               transactions[i + 1]);

                    sprintf(transactions[4],
                            "Withdrawn Rs. %.2f", amount);
                }
            }

            break;

        case 4:
            printf("\n===== LAST 5 TRANSACTIONS =====\n");

            if (transactionCount == 0) {
                printf("No transactions yet.\n");
            }
            else {
                int i;

                for (i = 0; i < transactionCount; i++)
                    printf("%d. %s\n", i + 1,
                           transactions[i]);
            }

            break;

        case 5:
            printf("\nThank you for using the ATM!\n");
            return 0;

        default:
            printf("Invalid choice!\n");
        }
    }

    return 0;
}