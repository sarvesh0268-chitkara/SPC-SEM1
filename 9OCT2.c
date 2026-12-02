#include <stdio.h>
int main(){

    int a;
    int b;
    int c;

    printf("Enter side a :");
    scanf("%d",&a);
    printf("Enter side b :");
    scanf("%d",&b);
    printf("Enter side c :");
    scanf("%d",&c);

    (a==b && b==c) ? printf("Equilateral Triangle"):
    (a==b || b==c || a==c) ? printf("Isosceles Triangle"):
    printf("Scalene Triangle");

    
}