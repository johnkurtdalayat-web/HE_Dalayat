#include <stdio.h>

int main() {
    float balance = 500.00; 
    int choice;
    float amount;
    int attempts = 0; 
    int i; 

    for (i = 0; i < 1; i++) {
        printf("=====================================\n");
        printf("Welcome to DALAYAT BANK ATM System!\n");
        printf("=====================================\n");
    }

    do {
        do {
            printf("\n--- DALAYAT BANK Menu ---\n");
            printf("1. Check Balance\n");
            printf("2. Deposit\n");
            printf("3. Withdraw\n");
            printf("4. Exit\n");
            printf("Enter your choice (1-4): ");
            scanf("%d", &choice);
            
            if (choice < 1 || choice > 4) {
                printf("Invalid choice! Please try again.\n");
                attempts = 0;  
                
                for (attempts = 0; attempts < 3; attempts++) {
                    printf("Retry attempt %d/3: Enter 1-4: ", attempts + 1);
                    scanf("%d", &choice);
                    if (choice >= 1 && choice <= 4) {
                        break;  
                    }
                }
                if (attempts == 3) {
                    
                    printf("Too many invalid attempts. Exiting to main menu.\n");
                    choice = 1;
                }
            }
        } while (choice < 1 || choice > 4); 

        switch (choice) {
            case 1: 
                printf("\nYour current BSIT BANK balance: P%.2f\n", balance);
                break;
            case 2: 
                printf("\nEnter deposit amount: P");
                scanf("%f", &amount);
                if (amount >= 100.00) {
                    balance += amount;
                    printf("Deposit successful! New balance: P%.2f\n", balance);
                } else {
                    printf("Error: Minimum deposit is P100.00. Deposit failed.\n");
                }
                break;
            case 3: 
                printf("\nEnter withdrawal amount: P");
                scanf("%f", &amount);
                if (amount <= (balance - 100.00) && amount > 0) {
                    balance -= amount;
                    printf("Withdrawal successful! New balance: P%.2f\n", balance);
                } else if (amount > (balance - 100.00)) {
                    printf("Error: Withdrawal would leave balance below P100.00. Insufficient funds.\n");
                } else {
                    printf("Error: Invalid withdrawal amount. Must be positive and leave at least P100.00.\n");
                }
                break;
            case 4: 
                printf("\nThank you for using DALAYAT BANK ATM. Goodbye!\n");
                break;
            default:
                printf("Unexpected error in switch.\n");
                break;
        }
    } while (choice != 4);  
    
    return 0; 
}
