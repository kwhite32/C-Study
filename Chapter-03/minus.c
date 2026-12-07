#include <stdio.h>

int main()
{
    int a = 2147483647;                 // int형의 최대값
    printf("a : %d \n", a);

    a++;
    printf("a : %d \n", a);             // 오버플로우 발생, 컴파일러는 에러를 발생시키지 않고, a의 값은 -2147483648로 바뀐다

    return 0;
}
