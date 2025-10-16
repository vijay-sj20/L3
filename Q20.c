#include <stdio.h>

int main() {
    int i, sum = 0;

    printf("Numbers between 1 and 100 divisible by 3:\n");

    for(i = 1; i <= 100; i++) {
        if(i % 3 == 0) {
            printf("%d ", i);
            sum += i;
        }
    }

    printf("\n\nSum of numbers divisible by 3 = %d\n", sum);

    return 0;
}
