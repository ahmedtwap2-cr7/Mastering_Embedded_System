#include <stdio.h>
int Power(int base,int power_num){
    if(power_num==0){
        return 1;
    }
    else{
        return base*Power(base,power_num-1);
    }

}
void main(){
    int base,power_num;
    printf("Enetr a base num:");
    scanf("%d",&base);
    printf("Eneter power number:");
    scanf("%d",&power_num);
    printf("%d^%d =%d",base,power_num,Power(base,power_num));
    



}