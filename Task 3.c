#include <stdio.h>

//Task 3

int main() {
    int i;
	int number;
    int even_count = 0;
    int odd_count = 0;

    for (i = 1; i <= 10; i++) {
        printf("Enter number %d of 10: ", i);
        scanf("%d", &number);

        if (number % 2 == 0) {
            even_count++;
        } else {
            odd_count++;
        }
    }
    printf("Total even numbers entered: %d\n", even_count);
    printf("Total odd numbers entered: %d\n", odd_count);

    return 0;
}
