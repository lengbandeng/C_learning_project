#include <stdio.h>
#include <stdlib.h>

int main(){

    //1.malloc申请连续空间
    int *p=malloc(5*sizeof(int));//申请连续的n个字节空间,但是返回值是void(没有),因此要强转(realloc,calloc同理)
    //不能用sizeof测量p得到申请的内存空间，这样得到的是"p"的内存
    if(p==NULL)
    {
        printf("fail to malloc\n");
        return -1;
    }

    //赋值
    for( int i=0;i<5;i++)
    {
        //第一种写法
        *(p+i)=(i+1)*10;
        /*
        第二组写法
        p[i]=(i+1)*10
        */
    }
    //遍历
    for( int i=0;i<5;i++)
    {
        printf("%d ",*(p+i));
    }

    //2.calloc 申请连续空间+初始化
    int *p2=calloc(10,sizeof(int));
    if(p2==NULL)
    {
        printf("fail to calloc\n");
        free(p);
        p=NULL;
        return -1;
    }

    //3.realloc修改空间大小
    int *p3=realloc(p,10*sizeof(int));//把第一次的p空间扩容成10个int，原数据不会丢失
    if(p3==NULL)
    {
        printf("fail to realloc\n");
        free(p);
        p=NULL;
        free(p2);
        p2=NULL;
        return -1;
    }
    p=p3;

    //4.free释放空间
    //每次使用完都记得释放空间
    free(p);
    p=NULL;
    free(p2);
    p2=NULL;
    return 0;
}