#include <stdio.h>
void main()
{
    char ch = 'A';
    char *ptr = &ch;
    while (ch <= 'Z')
    {
        printf("%c ", *ptr);
        ch++;
    }
}