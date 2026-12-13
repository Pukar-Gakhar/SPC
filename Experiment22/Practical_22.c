#include <stdio.h>

int globalVar = 50;

void demoStatic() {
    static int s = 0;
    s++;
    printf("static s = %d\n", s);
}

int main() {
    auto int a = 10;
    register int r = 20;
    extern int globalVar;

    printf("auto a = %d\n", a);
    printf("register r = %d\n", r);
    printf("extern globalVar = %d\n\n", globalVar);

    demoStatic();
    demoStatic();
    demoStatic();

    return 0;
}
