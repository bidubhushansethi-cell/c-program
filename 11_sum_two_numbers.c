#include <stdio.h>

int main() {
    int a=1, b=2;

    printf("Enter number 1: ");
    scanf("%d", &a);
    printf("Enter number 2: ");
    scanf("%d", &b);

    printf("The sum of %d and %d is %d.\n", a, b, a + b);
    return 0;
}
