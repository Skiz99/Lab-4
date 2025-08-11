#include <stdio.h>

int main() {
    int num, i;
    float sum = 0, average;
    
    // Get 10 integers from user using for loop
    for (i = 1; i <= 10; i++) {
        printf("%d.Enter the number: ", i);
        scanf("%d", &num);
        sum += num;
    }
    
    // Calculate average
    average = sum / 10;
    
    // Print sum and average
    printf("\ntotal sum is %.0f\n", sum);
    printf("Average is %.2f\n", average);
    
    return 0;
}