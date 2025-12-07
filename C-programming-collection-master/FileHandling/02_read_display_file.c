#include <stdio.h>

int main() {
    FILE *file;
    char ch;
    
    printf("Harshal Madavi - 125113024\n");
    file = fopen("output.txt", "r");
    
    if(file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    
    printf("File contents:\n");
    while((ch = fgetc(file)) != EOF) {
        printf("%c", ch);
    }
    
    fclose(file);
    return 0;
}
