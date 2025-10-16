#include <stdio.h>

int main() {
    int i;

    for(i = 1; i <= 5; i++) {
        printf("%d%d\n", i, 6 - i);
    }

    return 0;
}




int main() {
    int i;

    for(i = 1; i <= 3; i++) {
        int first = i;
        int second = 6 - i;
        printf("%d%d\n", first, second);
        printf("%d%d\n", first, second);
    }

    return 0;
}


