#include <stdio.h>

int main() {
    int N, i, sum = 0;


    printf("Enter the value of N: ");
    scanf("%d", &N);

    // Calculating sum of first N odd numbers
    for(i = 1; i <= 2*N; i += 2) {
        sum += i;
    }


    printf("Sum of first %d odd numbers = %d\n", N, sum);

    return 0;
}
