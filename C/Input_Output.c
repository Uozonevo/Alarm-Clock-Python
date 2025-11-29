#include <stdio.h>
#include <stdlib.h>

int main(){
    // Create a file pointer
    FILE *file;
    const char *file_path = "C:\\Users\\akuab\\OneDrive\\Desktop\\Projects\\Data.txt";
    const char *mode = "r";
    
    // Open the file in read mode
    file = fopen(file_path, mode);

    // Another way to open a file
    // file = fopen("C:/Users/akuab/OneDrive/Desktop/Projects/Data.txt", "r");
    
    // Check if the file was opened successfully
    if (file == NULL) {
        perror("Error opening file");
        return EXIT_FAILURE;
    } else{
        fprintf(stdout, "File opened successfully.\n");
    }

    // Try reading a single character from the file
    char ch = fgetc(file);
    printf("The first character in the file is: %c\n", ch);

    // Try reading a string from the file
    char str[100];
    fgets(str, sizeof(str), file);
    printf("The first line in the file is: %c%s\n", ch, str);
    
    // Another way to read a string from the file
    // fscanf(file, "%s", str);

    // Another way to read a single character from the file
    // fgetc(file);

    // Close the file
    fclose(file);
    return 0;
}
