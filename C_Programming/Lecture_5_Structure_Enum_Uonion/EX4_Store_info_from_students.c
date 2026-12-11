#include <stdio.h>
struct S_Student{
    char nam[20];
    int roll;
    float marks;
};
void main(){
    struct S_Student students[10];
    printf("Enter information of students:\n");
    for(int i=0;i<10;i++){
        printf("Enter name of student %d: ",i+1);
        scanf("%s",students[i].nam);
        printf("Enter roll number of student %d: ",i+1);
        scanf("%d",&students[i].roll);
        printf("Enter marks of student %d: ",i+1);
        scanf("%f",&students[i].marks);
    }
    printf("Displaying information of students:\n");
    for(int i=0;i<10;i++){
        printf("Information of student %d:\n",i+1);
        printf("Name: %s\n",students[i].nam);
        printf("Roll number: %d\n",students[i].roll);
        printf("Marks: %.2f\n",students[i].marks);
    }
}
