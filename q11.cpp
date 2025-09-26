#include <stdio.h>
int main() {
    int num, first_digit;
    printf("Enter a 3-digit number: ");
    scanf("%d", &num);
    if (first_digit % 2 == 0) {
        printf("The first digit %d is even.\n", first_digit);
    } else {
        printf("The first digit %d is odd.\n", first_digit);
    }
    return 0;
}