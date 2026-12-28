#include <stdio.h>

int main()
{
    int c ;
    int a = 10;
    int b = 20;
    c = a;
    a = b;
    b = c;
    printf("a = %d",a);
    
    printf("b = %d",b);
    return 0;
}
