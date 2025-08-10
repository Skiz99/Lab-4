#include <stdio.h>

void print_menu() {
    printf("====== ATM MENU ======\n");
    printf("1. Check Balance\n");
    printf("2. Deposit Money\n");
    printf("3. Withdraw Money\n");
    printf("4. Exit\n");
    printf("Choose an option: ");
}

int main() {
    double balance = 0.0;
    int option;
    double amount;

    while (1) {
        print_menu();
        if (scanf("%d", &option) != 1) {
            // Clear the input buffer on invalid input to prevent infinite loops
            while (getchar() != '\n');
            continue; // Loop again
        }

        switch (option) {
            case 1:
                printf("Current Balance: %.2f\n", balance);
                break;
            case 2:
                printf("Enter amount to deposit: ");
                if (scanf("%lf", &amount) == 1 && amount > 0) {
                    balance += amount;
                }
                break;
            case 3:
                printf("Enter amount to withdraw: ");
                if (scanf("%lf", &amount) == 1 && amount > 0) {
                    if (amount <= balance) {
                        balance -= amount;
                        printf("Withdrawal successful.\n");
                    } else {
                        printf("Insufficient funds.\n");
                    }
                }
                break;
            case 4:
                printf("Thank you for using the ATM.\n");
                return 0;
            default:
                // No action for invalid options, just show the menu again.
                break;
        }
    }
    return 0;
}
