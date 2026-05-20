#include <stdio.h>

int main() {
    int n, i;
    long fib1 = 0, fib2 = 1, fib3;
    
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    
    printf("Fibonacci Series: ");
    
    if (n >= 1)
        printf("%ld ", fib1);
    if (n >= 2)
        printf("%ld ", fib2);
    
    for (i = 2; i < n; i++) {
        fib3 = fib1 + fib2;
        printf("%ld ", fib3);
        fib1 = fib2;
        fib2 = fib3;
    }
    
    printf("\n");
    return 0;
}
