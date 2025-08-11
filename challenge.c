#include <stdio.h>

int main() {
    float balance = 0.0;
    int option;
    float amount;
    
    // Loop until user chooses to exit
    while (1) {
        // Display ATM menu
        printf("\n====== ATM MENU ======\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &option);
        
        // Process user's choice
        switch (option) {
            case 1:
                // Check balance
                printf("Current Balance: %.2f\n", balance);
                break;
                
            case 2:
                // Deposit money
                printf("Enter amount to deposit: ");
                scanf("%f", &amount);
                
                // Validate deposit amount
                if (amount <= 0) {
                    printf("Invalid amount. Please enter a positive value.\n");
                } else {
                    balance += amount;
                    printf("Deposit successful.\n");
                }
                break;
                
            case 3:
                // Withdraw money
                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);
                
                // Validate withdrawal amount
                if (amount <= 0) {
                    printf("Invalid amount. Please enter a positive value.\n");
                } else if (amount > balance) {
                    printf("Insufficient funds.\n");
                } else {
                    balance -= amount;
                    printf("Withdrawal successful.\n");
                }
                break;
                
            case 4:
                // Exit the program
                printf("Thank you for using the ATM.\n");
                return 0;
                
            default:
                // Invalid option
                printf("Invalid option. Please try again.\n");
        }
    }
    
    return 0;
}