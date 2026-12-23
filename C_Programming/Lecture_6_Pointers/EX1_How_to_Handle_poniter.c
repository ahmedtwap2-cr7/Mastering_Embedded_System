#include<stdio.h>
void main(){

    int m=29;
    printf("Value of m=%d\n",m);
    printf("address of m=%p\n",&m);
    int*ptr=&m;
    printf("address of ptr=%p\n",ptr);
    printf("value pointed by ptr=%d\n",*ptr);
    m=34;
    printf("address of ptr=%p\n",ptr);
    printf("value pointed by ptr=%d\n",*ptr);
    *ptr=7;
    printf("address of m=%p\n",ptr);
    printf("value of m=%d\n",m);
}