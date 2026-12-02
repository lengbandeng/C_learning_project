#include <stdio.h>
int readOneChar(FILE*file1)
{
    if(file1==NULL)                     // 函数内再判一次，不因为main判过就省掉
    {
        printf("readOneChar 收到空指针");
        return -1;                      // 用-1当错误通道
    }
    int ch=fgetc(file1);
    return ch;
}
int main()
{
    FILE*file1=fopen("不存在的文件.txt","r");
    if(file1==NULL)
    {
        printf("没有这个文件");
        return 1;
    }
    int ch=readOneChar(file1);          // 把已经判过空的file1传进去
    printf("读到的字符:%d",ch);
    fclose(file1);                      // 谁打开谁关闭，函数里不关
    return 0;
}