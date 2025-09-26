#include <stdio.h>
int main() {
    int num, last_digit;

    printf("Enter a number: ");
    scanf("%d", &num);


    if (last_digit % 2 == 0) {
        printf("The last digit %d is even.\n", last_digit);
    } else {
        printf("The last digit %d is odd.\n", last_digit);
    }
    return 0;
}