#include <stdio.h>

int main() {
    int n, i, sum = 0;
    float average;
    
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    int arr[n];
    
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    
    average = (float)sum / n;
    
    printf("\nArray elements: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    
    printf("\nSum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Maximum: %d\n", arr[0]);
    printf("Minimum: %d\n", arr[0]);
    
    for (i = 1; i < n; i++) {
        if (arr[i] > arr[0])
            arr[0] = arr[i];
    }
    printf("Maximum (updated): %d\n", arr[0]);
    
    return 0;
}
