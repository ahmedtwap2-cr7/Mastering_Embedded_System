#include <stdio.h>

struct S_employe {
    const char *emp_name;
    int emp_id;
};

int main(void) {
    printf("\n\n Pointer : Show pointer to array which contents are pointer to structure :\n");
    printf("-------------------------------------------------------------------------------\n");

    struct S_employe emp[3] = {{"ahmed", 101}, {"ali", 102}, {"heba", 103}};
    struct S_employe *ptr[3] = {&emp[0], &emp[1], &emp[2]};
    struct S_employe *(*ptrptr)[3] = &ptr;

    printf(" The employee details are : \n");
    for (int i = 0; i < 3; i++) {
        printf("Employee %d name : %s\n", i + 1, emp[i].emp_name);
        printf("Employee %d id   : %d\n", i + 1, emp[i].emp_id);
    }

    return 0;
}