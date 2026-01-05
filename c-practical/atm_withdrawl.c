#include <stdio.h>

int main() {
    float balance = 5000.0;   // Initial balance
    float withdraw;

    // Display initial balance
    printf("Current Balance: %.2f\n", balance);

    // Ask user for withdrawal amount
    printf("Enter withdrawal amount: ");
    scanf("%f", &withdraw);

    // Check if amount is positive
    if (withdraw > 0) {

        // Check if sufficient balance
        if (withdraw <= balance) {
            balance = balance - withdraw;
            printf("Withdrawal successful!\n");
            printf("Updated Balance: %.2f\n", balance);
        } else {
            printf("Insufficient balance!\n");
        }

    } else {
        printf("Invalid amount! Please enter a positive value.\n");
    }

    return 0;
}
