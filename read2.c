#include <cs50.h>
#include <stdio.h>
#include <string.h>
int main(int argc,string argv[]){
    FILE *file;
    FILE *file2;
    char line[80];
    file=fopen(argv[1],"r");
    file2=fopen(argv[2],"w");
    if (file == NULL) {
        printf("Error creating file.\n");
        return 1;
    }
    if (file2 == NULL) {
        printf("Error opening file2.\n");
        return 1;
    }
    while (fgets(line, sizeof(line), file)){
        int len = strlen(line);
        int len2 = sizeof(line)-len;
        for(int i=0; i<=len2/2; i++){
            fprintf(file2, " ");
        }
        for(int i=0; i<=len-1;i++){
            fprintf(file2, "%c",line[i]);
        }

    }
    fclose(file);
    fclose(file2);
    return 0;
}
