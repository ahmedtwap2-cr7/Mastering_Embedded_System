#include<stdio.h>
#include<string.h>
void main(){
    char str[100],rstr[100];
    char *sptr=str;
    char *rsptr=rstr;
    printf("\n\n Pointer : Reverse a string using pointer :\n");
    printf("------------------------------------------------------\n");
    printf(" Input a string : ");
    fgets(str, sizeof str, stdin);
    while(*sptr){
        sptr++;
    }
    sptr--;
    while(sptr>=str){
        *rsptr=*sptr;
        rsptr++;
        sptr--;
    }
    *rsptr='\0';
    printf(" The reversed string is : %s", rstr);


}