#include <stdio.h>

int main() {
    int i;

    printf("First 10 odd numbers are:\n");

    for(i = 1; i <= 20; i += 2) {
        printf("%d ", i);
    }

    printf("\n");
    return 0;
}
