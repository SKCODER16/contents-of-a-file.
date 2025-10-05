#include <stdio.h>
#include <stdlib.h>

void createFile(const char *filename) {
    FILE *fp = fopen(filename, "w");
    if (fp == NULL) {
        printf("Error creating file.\n");
        return;
    }
    char content[1000];
    printf("Enter content:\n");
    getchar();
    fgets(content, sizeof(content), stdin);
    fputs(content, fp);
    fclose(fp);
    printf("File created successfully.\n");
}

void appendFile(const char *filename) {
    FILE *fp = fopen(filename, "a");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return;
    }
    char content[1000];
    printf("Enter content to append:\n");
    getchar();
    fgets(content, sizeof(content), stdin);
    fputs(content, fp);
    fclose(fp);
    printf("Content appended successfully.\n");
}

void deleteFileContents(const char *filename) {
    FILE *fp = fopen(filename, "w");
    if (fp == NULL) {
        printf("Error clearing file.\n");
        return;
    }
    fclose(fp);
    printf("File contents deleted successfully.\n");
}

int main() {
    char filename[100];
    int choice;

    printf("Enter filename: ");
    scanf("%s", filename);

    while (1) {
        printf("\nFile Menu:\n");
        printf("1. Create/Overwrite File\n");
        printf("2. Append/Edit File\n");
        printf("3. Delete File Contents\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: createFile(filename); break;
            case 2: appendFile(filename); break;
            case 3: deleteFileContents(filename); break;
            case 4: exit(0);
            default: printf("Invalid choice.\n");
        }
    }
    return 0;
}
