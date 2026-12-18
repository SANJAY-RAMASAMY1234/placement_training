#include<stdio.h>
int main(){
    int a=10,b=20,c=30;
    int *ptr[3];
    ptr[0]=&a;
    ptr[1]=&b;
    ptr[2]=&c;
    printf("%d\n",*ptr[0]);
    printf("%d",*ptr[1]);
    printf("%d",*ptr[2]);
    printf("\n");
    int d=40,e=50,f=60;
    int*ptr1[3]={&d,&e,&f};
    for(int i=0;i<3;i++)
    {
        printf("%d",*ptr1[i]);
    }
        printf("\n");
    int arr2[8]={67,89,90,54,312,12,59,1100};
    int *ptr2[8];
    for(int i=0;i<8;i++)
    {
        ptr2[i]=&arr2[i];
    }
    for(int i=0;i<8;i++)
    {
        printf("%d\n",*ptr2[i]);
    }
    