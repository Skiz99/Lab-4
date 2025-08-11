#include <stdio.h>

int main() {
    int num, i;
    unsigned long long factorial = 1; // Using unsigned long long to handle larger factorials
    
    // Get input from user
    printf("Enter a number: ");
    scanf("%d", &num);
    
    // Calculate factorial using for loop
    for (i = 1; i <= num; i++) {
        factorial *= i;
    }
    
    // Print result
    printf("Factorial of %d is %llu\n", num, factorial);
    
    return 0;
}