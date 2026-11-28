#include<stdio.h>
int Is_prime_num(int num);
void main(){
    int i,j;
    printf("Enter the first interval: ");
    scanf("%d",&i);
    printf("Enter the second interval: ");
    scanf("%d",&j);
    printf("prime numbers between %d and %d is: ",i,j);
    for(i;i<=j;i++){
        if(Is_prime_num(i)==0){
            printf("%d\t",i);
        }
        else {
        }
        
    }


}
int Is_prime_num(int num){
    int flag=0;
    if(num<2){
        flag=1;
    }
    for (int i=2;i<num;i++){
        if(num%i==0){
            flag=1;
            break;
        }
    }
    return flag;
}