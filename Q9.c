#include <stdio.h>

int main() {
    int N, i, sum = 0;


    printf("Enter the value of N: ");
    scanf("%d", &N);


    for(i = 1; i <= N; i++) {
        sum += 2 * i;  // 2, 4, 6, ...
    }


    printf("Sum of first %d even numbers = %d\n", N, sum);

    return 0;
}
