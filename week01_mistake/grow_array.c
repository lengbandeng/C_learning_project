#include <stdio.h>
#include <windows.h>
#include <stdint.h>  //测试死亡数据

/*
objective:use realloc correctly
*/
int main()
{
    int cap=4;  //初始容量
    int* init=malloc(cap*sizeof(int));
    if(init==NULL)
    {
        printf("fail to initial memory\n");
        return -1;
    }
    for(int i=0;i<4;i++)
    {
        *(init+i)=i;
    }
    for (int j=1;j<=3;j++)
    {
        int old_cap=cap; //记录旧容量
        cap=cap*2;
        int* temp=realloc(init,cap*sizeof(int)); //用临时变量接受返回值，防止丢失旧内存地址从而无法删除
        
        // int* temp=realloc(init,SIZE_MAX/2);  //死亡数据
        
        if(temp==NULL)
        {
            printf("realloc fail\n");
            free(init);   //即使扩容失败，原内存也必须释放！
            init=NULL;  //防止野指针
            return -1;
        }

        init=temp;  //确保安全，可以交接,必须要交接，详见realloc的细节
        for (int k=old_cap;k<cap;k++)  //填写内容
        {
            *(init+k)=k;
        }
        printf("total capacity is %d element\n",cap);
        for(int s=0;s<cap;s++)
        {
            printf("%d ",*(init+s));
        }
        printf("\n");
        Sleep(3000);
        printf("--------\n");  //延时方便观察
    }

    free(init); //一定要free防止泄露
    init=NULL;
    return 0;

}