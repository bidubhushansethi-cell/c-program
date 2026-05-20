#include <stdio.h>

int main() {
    FILE *fp;
    char filename[50], content[100];
    
    printf("Enter filename to create: ");
    scanf("%49s", filename);
    
    fp = fopen(filename, "w");
    
    if (fp == NULL) {
        printf("Error: Could not create file\n");
        return 1;
    }
    
    printf("Enter text to write (single line): ");
    scanf(" ");
    fgets(content, sizeof(content), stdin);
    
    fprintf(fp, "%s", content);
    fclose(fp);
    printf("File created and written successfully\n");
    
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: Could not open file\n");
        return 1;
    }
    
    printf("\nFile contents:\n");
    while (fgets(content, sizeof(content), fp) != NULL)
        printf("%s", content);
    
    fclose(fp);
    return 0;
}
