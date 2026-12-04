#include <stdio.h>
// A part
int factorial(int n)
{
    int i, fact = 1;

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main()
{
    int n;

    scanf("%d", &n);

    printf("%d", factorial(n));

    return 0;
}

//B part
#include <stdio.h>

int prime(int n)
{
    int i;

    if(n < 2)
        return 0;

    for(i = 2; i * i <= n; i++)
    {
        if(n % i == 0)
            return 0;
    }

    return 1;
}

int main()
{
    int n;

    scanf("%d", &n);

    if(prime(n) == 1)
        printf("PRIME");
    else
        printf("NOT PRIME");

    return 0;
}
// C parts
#include <stdio.h>

void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a, b;

    scanf("%d %d", &a, &b);

    swap(&a, &b);

    printf("%d %d", a, b);

    return 0;
}