#include <stdio.h>

int main() {
    int i, positive = 0, negative = 0, zeros = 0;
    float num;

    printf("Enter 200 numbers:\n");

    for(i = 1; i <= 200; i++) {
        printf("Enter number %d: ", i);
        scanf("%f", &num);

        if(num > 0)
            positive++;
        else if(num < 0)
            negative++;
        else
            zeros++;
    }

    printf("\nTotal Positive Numbers = %d\n", positive);
    printf("Total Negative Numbers = %d\n", negative);
    printf("Total Zeros = %d\n", zeros);

    return 0;
}
