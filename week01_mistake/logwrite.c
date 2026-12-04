#include <stdio.h>
#include <time.h>
#include <windows.h>

/*
objective:write and append
*/

int main()
{
    time_t now=time(NULL);  //NULL表示直接返回获取

    char* time_str=ctime(&now);  //ctime转化成可读字符串，，结尾自带换行

    FILE*fp=fopen("E:\\C Trainning\\week01_mistake\\logwrite.txt","w");
    if((fp)==NULL)
    {
        return -1;  //文件打开不了直接退出
    }
    printf("successfully open\n");
    fprintf(fp,"[%d] %s",1,time_str);
    if(fclose(fp)==0)    //这一行做两件事：关文件+判断
    {
        printf("successfully close\n");
    }
    //循环写三次
    for(int i=1;i<=3;i++)
    {
        time_t now1=time(NULL);
        char* time_str1=ctime(&now1);
        FILE*fp1=fopen("E:\\C Trainning\\week01_mistake\\logwrite.txt","a");
        if((fp1)==NULL)
        {
            return -1;
        }
        printf("successfully open\n");
        fprintf(fp1,"[%d] %s",i+1,time_str1);
        if(fclose(fp1)==0)
        {
            printf("successfully close\n");
        }
        Sleep(2000);  //延时方便观察
    }
    return 0;

}