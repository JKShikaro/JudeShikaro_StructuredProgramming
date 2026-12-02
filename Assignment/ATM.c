#include <stdio.h>
#include <stdbool.h>

// Global balance variable
float balance = 1000.00; // Starting balance

// Function prototypes
bool login(void);
void showMenu(void);
void checkBalance(void);
void deposit(float amount);
bool withdraw(float amount);

int main(void) {
    // Attempt login first
    if (!login()) {
        printf("Access denied. Exiting program.\n");
        return 1;
    }

    printf("\nLogin successful! Welcome to the ATM.\n");

    int choice;
    float amount;

    // Main loop - repeat until user chooses Exit
    do {
        showMenu();
        printf("Enter your choice (1-4): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                checkBalance();
                break;
            case 2:
                printf("Enter amount to deposit: ");
                scanf("%f", &amount);
                deposit(amount);
                break;
            case 3:
                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);
                if (!withdraw(amount)) {
                    printf("Withdrawal failed.\n");
                }
                break;
            case 4:
                printf("Thank you for using the ATM. Goodbye!\n");
                break;
            default:
                printf("Invalid choice. Please enter a number between 1 and 4.\n");
        }
        printf("\n");
    } while (choice != 4);

    return 0;
}

// Requirement 1: Login / PIN Verification Function
bool login(void) {
    const int STORED_PIN = 1234; // Stored PIN (in a real system, never hardcode)
    const int MAX_ATTEMPTS = 3;
    int enteredPin;

    for (int attempt = 1; attempt <= MAX_ATTEMPTS; attempt++) {
        printf("Enter your PIN: ");
        scanf("%d", &enteredPin);

        if (enteredPin == STORED_PIN) {
            return true; // Login successful
        } else {
            printf("Incorrect PIN. Attempt %d of %d.\n", attempt, MAX_ATTEMPTS);
        }
    }

    return false; // Max attempts exceeded
}

// Requirement 2: Show ATM Menu
void showMenu(void) {
    printf("===== ATM MENU =====\n");
    printf("1. Balance Inquiry\n");
    printf("2. Deposit\n");
    printf("3. Withdraw\n");
    printf("4. Exit\n");
    printf("====================\n");
}

// Requirement 3: Balance Inquiry
void checkBalance(void) {
    printf("Your current balance is: $%.2f\n", balance);
}

// Requirement 3: Deposit
void deposit(float amount) {
    // Requirement 5: Validation - positive amount only
    if (amount <= 0) {
        printf("Invalid amount. Deposit must be a positive number.\n");
        return;
    }
    balance += amount;
    printf("Deposit successful. New balance: $%.2f\n", balance);
}

// Requirement 3: Withdraw
bool withdraw(float amount) {
    // Requirement 5: Validation - positive amount only
    if (amount <= 0) {
        printf("Invalid amount. Withdrawal must be a positive number.\n");
        return false;
    }

    // Requirement 5: Validation - sufficient balance
    if (amount > balance) {
        printf("Insufficient funds. Your balance is $%.2f\n", balance);
        return false;
    }

    balance -= amount;
    printf("Withdrawal successful. New balance: $%.2f\n", balance);
    return true;
}