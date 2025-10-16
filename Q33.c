#include <stdio.h>

int main() {
    int num, square, temp, digits = 0, divisor = 1;

    printf("Enter a number: ");
    scanf("%d", &num);


    temp = num;
    while(temp != 0) {
        digits++;
        temp /= 10;
    }


    for(int i = 0; i < digits; i++)
        divisor *= 10;


    square = num * num;


    if(square % divisor == num)
        printf("%d is an Automorphic number.\n", num);
    else
        printf("%d is NOT an Automorphic number.\n", num);

    return 0;
}
