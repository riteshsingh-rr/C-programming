#include <stdio.h>

int main() {
    int num, original, temp1, temp2;
    int count = 0, digit, sum = 0;
    int power, i;

    printf("Enter a 3-digit number: ");
    scanf("%d", &num);

    original = num;

    temp1 = num;
    while (temp1 > 0) {
        count++;
        temp1 = temp1 / 10;
    }

    temp2 = original;

    while (temp2 > 0) {
        digit = temp2 % 10;

        power = 1;
        for (i = 1; i <= count; i++) {
            power = power * digit;
        }

        sum = sum + power;
        temp2 = temp2 / 10;
    }

    if (sum == original) {
        printf("%d is an Armstrong number.\n", original);
    } else {
        printf("%d is NOT an Armstrong number.\n", original);
    }

    return 0;
}
