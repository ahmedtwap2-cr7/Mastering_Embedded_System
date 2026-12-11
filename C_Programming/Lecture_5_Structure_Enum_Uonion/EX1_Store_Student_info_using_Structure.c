#include<stdio.h>
struct Student{
    char name[20];
    int roll_no;
    float marks;
};
void main(){
    struct Student S;
    printf("Enter information of a student:\n");
    printf("Enter name: ");
    fgets(S.name,sizeof(S.name),stdin);
    printf("Enter roll number: ");
    scanf("%d",&S.roll_no);
    printf("Enter marks: ");
    scanf("%f",&S.marks);
    printf("Displaying information of student:\n");
    printf("Name: %s",S.name);
    printf("Roll number: %d\n",S.roll_no);
    printf("Marks: %.2f\n",S.marks);

}