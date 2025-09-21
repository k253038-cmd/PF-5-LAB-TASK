#include <stdio.h>

int main() {
    int num1, num2, maxNum;

    
    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: ");
    scanf("%d", &num2);

    
    maxNum = (num1 > num2) ? num1 : num2;

    printf("The maximum number is: %d\n", maxNum);

    return 0;
}

