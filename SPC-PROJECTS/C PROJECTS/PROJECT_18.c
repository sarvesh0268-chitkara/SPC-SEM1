#include <stdio.h>

int main()
{
    int a = 0, b = 1, c, i;

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
// B part
#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    scanf("%d", &n);

    for(i = 2; i <= n; i += 2)
    {
        sum = sum + i;
    }

    printf("%d", sum);

    return 0;
}
// C Part
#include <stdio.h>

int main()
{
    int i;

    for(i = 1; i <= 10; i++)
    {
        if(i == 3)
            continue;

        if(i == 7)
            break;

        printf("%d ", i);
    }

    printf("\n");

    i = 1;

start:
    if(i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}