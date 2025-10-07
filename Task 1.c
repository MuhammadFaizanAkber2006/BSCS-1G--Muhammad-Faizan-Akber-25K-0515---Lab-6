#include <stdio.h>

//Task 1

int main() {
    int i;
	int originalNum;
	int reversedNum = 0; 
	int remainder;

    printf("Enter a positive integer: ");
    scanf("%d", &i);

    originalNum = i;

    while (i != 0) {
        remainder = i % 10;
        reversedNum = reversedNum * 10 + remainder;
        i /= 10;
    }

    if (originalNum == reversedNum) {
        printf("%d is a palindrome number.\n", originalNum);
    } else {
        printf("%d is NOT a palindrome number.\n", originalNum);
    }

    return 0;
}
