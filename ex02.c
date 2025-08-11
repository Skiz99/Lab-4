#include <stdio.h>

int main() {
    int num, i = 1;
    int sum = 0;
    
    // Get 10 integers from user using while loop
    while (i <= 10) {
        printf("%d.Enter the number: ", i);
        scanf("%d", &num);
        sum += num;
        i++;
    }
    
    // Print sum
    printf("\nTotal sum is %d\n", sum);
    
    return 0;
}