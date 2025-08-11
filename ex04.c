#include <stdio.h>

int main() {
    int num, i;
    
    // Get input from user
    printf("Enter a number: ");
    scanf("%d", &num);
    
    // Print multiplication table header
    printf("\nMultiplication Table for %d:\n", num);
    
    // Generate multiplication table from 1 to 12
    for (i = 1; i <= 12; i++) {
        printf("%d x %d = %d\n", num, i, num * i);
    }
    
    return 0;
}