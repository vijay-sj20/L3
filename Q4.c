#include <stdio.h>

int main() {
    int i, N;


    printf("Enter the value of N: ");
    scanf("%d", &N);

    printf("First %d natural numbers are:\n", N);

    for(i = 1; i <= N; i++) {
        printf("%d ", i);
    }

    printf("\n");
    return 0;
}
