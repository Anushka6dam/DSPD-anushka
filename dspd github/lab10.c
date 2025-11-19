#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *srcFile, *destFile;
    char srcName[100], destName[100];
    char ch;

    // Get file names from the user
    printf("Enter source file name (e.g., input.txt): ");
    scanf("%s", srcName);

    printf("Enter destination file name (e.g., output.txt): ");
    scanf("%s", destName);

    // Open source file in read mode
    srcFile = fopen(srcName, "r");
    if (srcFile == NULL) {
        printf("Error: Cannot open source file %s\n", srcName);
        exit(1);
    }

    // Create or open destination file in write mode
    destFile = fopen(destName, "w");
    if (destFile == NULL) {
        printf("Error: Cannot create destination file %s\n", destName);
        fclose(srcFile);
        exit(1);
    }

    // Copy contents character by character
    while ((ch = fgetc(srcFile)) != EOF) {
        fputc(ch, destFile);
    }

    printf("\nFile copied successfully from %s to %s\n", srcName, destName);

    // Close both files
    fclose(srcFile);
    fclose(destFile);

    return 0;
}
