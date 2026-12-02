#include <stdio.h>
int main()
{
    FILE*file1=fopen("不存在的文件.txt","r");
    if(file1==NULL)
    {
        printf("没有这个文件");
        return 1;
    }
    fgetc(file1);
    fclose(file1);
    return 0;
}