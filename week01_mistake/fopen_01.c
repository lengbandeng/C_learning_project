#include <stdio.h>
int main()
{
    FILE*file1=fopen("no file.txt","r");
    fgetc(file1);
    fclose(file1);
    return 0;
}