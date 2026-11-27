//#include <stdio.h>

int main() {
    FILE *file;
    char fileName[100];
    char text[200];

    printf("Enter file name: ");
    scanf("%s", fileName);

    file = fopen(fileName, "a");

    if (file == NULL) {
        printf("File could not be opened.\n");
        return 1;
    }

    printf("Enter text to append: ");
    getchar();
    fgets(text, sizeof(text), stdin);

    fputs(text, file);

    fclose(file);

    printf("File updated successfully with appended text.\n");

    return 0;
}