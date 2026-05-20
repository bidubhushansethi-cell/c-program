#include <stdio.h>

int main() {
    int choice, num, i;
    
    while(1) {
        printf("\n--- Main Menu ---\n");
        printf("1. Print numbers 1 to 10\n");
        printf("2. Print multiplication table\n");
        printf("3. Check if number is even or odd\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                printf("Numbers 1 to 10: ");
                for (i = 1; i <= 10; i++)
                    printf("%d ", i);
                printf("\n");
                break;
            case 2:
                printf("Enter a number for multiplication table: ");
                scanf("%d", &num);
                for (i = 1; i <= 10; i++)
                    printf("%d x %d = %d\n", num, i, num * i);
                break;
            case 3:
                printf("Enter a number: ");
                scanf("%d", &num);
                if (num % 2 == 0)
                    printf("%d is even\n", num);
                else
                    printf("%d is odd\n", num);
                break;
            case 4:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    
    return 0;
}
