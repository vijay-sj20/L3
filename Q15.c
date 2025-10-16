#include <stdio.h>

int main() {
    int N, i;
    float sum = 0, mean, value;


    printf("Enter the number of values (N): ");
    scanf("%d", &N);


    for(i = 1; i <= N; i++) {
        printf("Enter value %d: ", i);
        scanf("%f", &value);
        sum += value;
    }


    mean = sum / N;

    printf("Sum of the %d numbers = %.2f\n", N, sum);
    printf("Mean of the %d numbers = %.2f\n", N, mean);

    return 0;
}
