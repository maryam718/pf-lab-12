#include <stdio.h>
// Recursive function to calculate sum of digits
int sumOfDigits(int n) {
    if (n == 0)
        return 0;
    return (n % 10) + sumOfDigits(n / 10);
}
// Recursive function to calculate digital root
int digitalRoot(int n) {
    if (n < 10) 
        return n;
    return digitalRoot(sumOfDigits(n)); 
}

int main() {
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);
    int result = digitalRoot(number);
    printf("Digital root of %d is %d\n", number, result);

    return 0;
}

