#include <stdio.h>

int main() {
    int num;
    
    // Using do-while loop to get input and check if odd or even
    do {
        printf("Enter the number: ");
        scanf("%d", &num);
        
        // Check if number is 0 to exit
        if (num == 0) {
            printf("Exiting Program... Bye\n");
            break;
        }
        
        // Check if number is odd or even
        if (num % 2 == 0) {
            printf("%d is even.\n", num);
        } else {
            printf("%d is odd.\n", num);
        }
        
    } while (num != 0);
    
    return 0;
}