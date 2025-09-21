#include <stdio.h>

int main() {
    int amount;
    int maxLimit = 500;

    // Ask user for withdrawal amount
    printf("Enter the amount you want to withdraw: $");
    scanf("%d", &amount);

    // Check conditions
    if (amount <= maxLimit && amount % 20 == 0) {
        printf("Withdrawal approved.\n");
    } else {
        printf("Withdrawal denied.\n");
    }

    return 0;
}
