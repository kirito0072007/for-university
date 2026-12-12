#include <cs50.h>
#include <stdio.h>
#include <string.h>
int main(int argc,string argv[]){
    FILE *file;
    FILE *file2;
    FILE *file3;
    char line[80];
    int b = 0;
    int a = 0;
    file=fopen(argv[1],"r");
    file2=fopen(argv[2],"r");
    file3=fopen(argv[2],"w");
    typedef struct{
        string country;
        string brand;
        int port;
    }oport
    if (file == NULL) {
        printf("Error creating file.\n");
        return 1;
    }
    if (file2 == NULL) {
        printf("Error opening file2.\n");
        return 1;
    }
        if (file3 == NULL) {
        printf("Error opening file2.\n");
        return 1;
    }
    if (fgets(line, sizeof(line), file) != NULL) {
        for(int i=1; i<=sizeof(line);i++){
            if (line[i] == ' '){
                b = int(line[i-1])
            }
        }

    while (fgets(line, sizeof(line), file)){
        a++
        if (a>1 and a<b+1){
            oport.country= 

        if (a>b+1){
            int len = strlen(line);
            for(int i=1; i<=sizeof(line);i++){
                x=""+line[i]
                if (line[i] == ' '){
                    break
                }
            fprinf(file3,x)
            }


                for())
            for(int i=b+1; i++){
                fprintf(file2, " ");
            }
            for(int i=0; i<=len-1;i++){
                fprintf(file2, "%c",line[i]);
            }
        }

    }
    fclose(file);
    fclose(file2);
    return 0;
}
