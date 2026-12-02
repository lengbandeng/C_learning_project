#include <stdio.h>
int main(int argc, char*argv[])
{
    if(argc<2)                                  // 只敲了程序名，没给文件名
    {
        printf("usage: linecount <file>\n");
        return 1;
    }
    FILE*file1=fopen(argv[1],"r");               // argv[1]就是命令行里给的路径
    if(file1==NULL)
    {
        printf("cannot open: %s\n",argv[1]);
        return 1;
    }
    char buf[1024];                              // fgets把一整行读进这里
    int count=0;
    while(fgets(buf,sizeof(buf),file1)!=NULL)    // 读一行返回一次，读不动就返回NULL
    {
        count++;
    }
    printf("%d lines\n",count);
    fclose(file1);
    return 0;
}