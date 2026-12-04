#include <stdio.h>

int x = 100;   // Global variable

void display()
{
    auto int a = 10;
    static int b = 10;
    register int c = 10;
    extern int x;

    a++;
    b++;
    c++;

    printf("auto = %d\n", a);
    printf("static = %d\n", b);
    printf("register = %d\n", c);
    printf("extern = %d\n", x);
}

int main()
{
    display();
    display();

    return 0;
}