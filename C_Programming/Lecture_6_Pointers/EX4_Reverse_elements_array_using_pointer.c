#include<stdio.h>
void main(){
    int arr[100],n,*ptr;
    printf("\n\n Pointer : Reverse elements of an array using pointer :\n");
    printf("---------------------------------------------------------\n");
    printf(" Input the number of elements to store in the array : ");
    scanf("%d",&n);
    ptr=arr;
    printf(" Input %d elements in the array : \n",n);
    for(int i=0;i<n;i++){
        printf(" element - %d : ",i+1);
        scanf("%d",arr+i);
        
    }
    ptr=&arr[n-1];
    printf(" The elements of array in reverse order are : \n");
    for(int i=0;i<n;i++){
        printf(" element - %d : %d \n",i+1,*ptr);
        ptr--;
    }
}