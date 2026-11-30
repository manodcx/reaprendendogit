#include <stdio.h>

int soma(int a , int b);

int main(void){
    int x, y;

    x = 10;
    y = 5;

    int (*f)(int, int);

    f = soma;

    printf("%d", f(x,y));

    return 0;
}

int soma(int a, int b){
    return a + b;
}