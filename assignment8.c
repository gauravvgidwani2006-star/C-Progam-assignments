#include <stdio.h>
#include <stdlib.h>

void createFile(const char *filename) {
    FILE *fp = fopen(filename, "w");
    if (fp == NULL) {
        printf("Error creating file.\n");
        return;
    }

    char content[1000];
    printf("Enter content to write (end with ~ on a new line):\n");

    while (fgets(content, sizeof(content), stdin)) {
        if (content[0] == '~') break;
        fputs(content, fp);
    }

    fclose(fp);
    printf("✅ File created and content written successfully.\n");
}

void editFile(const char *filename) {
    FILE *fp = fopen(filename, "a");
    if (fp == NULL) {
        printf("Error opening file for editing.\n");
        return;
    }

    char content[1000];
    printf("Enter content to append (end with ~ on a new line):\n");

    while (fgets(content, sizeof(content), stdin)) {
        if (content[0] == '~') break;
        fputs(content, fp);
    }

    fclose(fp);
    printf("✅ Content appended successfully.\n");
}

void deleteFile(const char *filename) {
    if (remove(filename) == 0)
        printf("✅ File deleted successfully.\n");
    else
        printf("❌ Error deleting file. File may not exist.\n");
}

int main() {
    int choice;
    char filename[100];

    while (1) {
        printf("\n--- 📁 File Operations Menu ---\n");
        printf("1. Create and write to file\n");
        printf("2. Edit (append) file\n");
        printf("3. Delete file\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // Clear newline from buffer

        if (choice == 4) break;

        printf("Enter filename (e.g., notes.txt): ");
        fgets(filename, sizeof(filename), stdin);
        filename[strcspn(filename, "\n")] = '\0'; // Remove newline

        switch (choice) {
            case 1: createFile(filename); break;
            case 2: editFile(filename); break;
            case 3: deleteFile(filename); break;
            default: printf("Invalid choice.\n");
        }
    }

    return 0;
}