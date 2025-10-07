#include <stdio.h>

//Task 2

int main() {
    int i, originalNum, d, sum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &i);

    originalNum = i;

    while (i > 0) {
        d = i % 10;
        sum = sum + d; 
        i = i / 10;
    }

    printf("The sum of the digits of %d is: %d\n", originalNum, sum);

    return 0;
}
