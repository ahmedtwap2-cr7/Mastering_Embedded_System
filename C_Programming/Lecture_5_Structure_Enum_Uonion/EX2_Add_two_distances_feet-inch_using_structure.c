#include <stdio.h>
struct S_Didtance{
    
    int feet;
    float inch;
};
void main(){
    struct S_Didtance d1,d2,sum;
    printf("Enter 1st distance in feet:");
    scanf("%d",&d1.feet);
    printf("Enter 1st distance in inch:");
    scanf("%f",&d1.inch);
    printf("Enter 2nd distance in feet:");
    scanf("%d",&d2.feet);
    printf("Enter 2nd distance in inch:");
    scanf("%f",&d2.inch);
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;
    if(sum.inch >= 12.0){// 1 foot = 12 inch
        sum.inch = sum.inch - 12.0;
        sum.feet++;
    }
    printf("Sum of distances:\n");
    printf("Feet: %d\n", sum.feet);
    printf("Inch: %.2f\n", sum.inch);
}