#include <stdio.h>
struct S_Complex{
    double real;
    double imag;
};
struct S_Complex ReadComplex(){
    struct S_Complex c;
    printf("Enter real part for first complex number: ");
    scanf("%lf", &c.real);
    printf("Enter imaginary part for first complex number: ");
    scanf("%lf", &c.imag);
    return c;
}
struct S_Complex AddComplex(struct S_Complex c1, struct S_Complex c2){
    struct S_Complex sum;
    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;
    return sum;
}
void PrintComplex(struct S_Complex c){
    printf("Sum of complex numbers: %.2lf + %.2lfi\n", c.real, c.imag);
}
void main(){
    struct S_Complex c1, c2, sum;
    c1 = ReadComplex();
    c2 = ReadComplex();
    sum = AddComplex(c1, c2);
    PrintComplex(sum);
}