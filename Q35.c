#include <stdio.h>

int main() {
    int i, j;

    for(i = 1; i <= 2; i++) {
        for(j = 1; j <= 3; j++) {
            printf("%d%d\n", i, j);
        }
    }

    return 0;
}




int main() {
    int i, j;

    for(i = 1; i <= 3; i++) {
        for(j = 1; j <= i; j++) {
            printf("%d%d\n", i, j);
        }
    }

    return 0;
}



int main() {
    int i, j, k;

    for(i = 1; i <= 2; i++) {
        for(j = 1; j <= 2; j++) {
            for(k = 1; k <= 2; k++) {
                printf("%d%d%d\n", i, j, k);
            }
        }
    }

    return 0;
}





int main() {
    int i, j;

    for(i = 5; i >= 3; i--) {
        for(j = 1; j <= 2; j++) {
            printf("%d%d\n", i, j);
        }
    }

    return 0;
}







