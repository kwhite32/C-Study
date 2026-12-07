// prefix, postfix

#include <stdio.h>

int main()
{
    int a = 1;

    printf("++a : %d \n", ++a);    // 전위 연산자 : 먼저 증가시키고 출력

    a = 1;
    printf("a++ : %d \n", a++);    // 후위 연산자 : 먼저 출력하고 증가시킴
    printf("a : %d \n", a);

    return 0;
}
