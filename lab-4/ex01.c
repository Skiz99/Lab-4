#include <stdio.h>

int main() {
    int number;
    int sum = 0;
    float average;

    for (int i = 0; i < 10; i++) {
        printf("%d.Enter the number: ", i + 1);
        scanf("%d", &number);
        sum += number;
    }

    average = (float)sum / 10.0;

    printf("total sum is %d\n", sum);
    printf("Average is %.2f\n", average);

    return 0;
}
