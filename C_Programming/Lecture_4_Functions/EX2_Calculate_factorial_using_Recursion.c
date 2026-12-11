#include <stdio.h>
int factorial(int num){
    if(num==0){
        return 1;
    }
    else{
        return num*factorial(num-1);
    }

}
void main(){
    int num;
    printf("Enetr a positive num:");
    scanf("%d",&num);
    printf("factorial of %d =%d",num,factorial(num));


} 
