#include <stdio.h>

//Task 4

int main() {
    int num;
	int i;
    int SumOfDivisors = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num <= 0) {
        printf("Please enter a positive integer.\n");
        return 1; 
    }

    for (i = 1; i < num; i++) {
        if (num % i == 0) {
            SumOfDivisors += i;
        }
    }

    if (SumOfDivisors == num) {
        printf("%d is a perfect number.\n", num);
    } else {
        printf("%d is NOT a perfect number.\n", num);
    }

    return 0;
}
