// 산술 연산

#include <stdio.h>

int main()
{
    int a, b;
    a = 10;
    b = 3;
    printf("a + b 는 : %d \n", a + b);
    printf("a - b 는 : %d \n", a - b);
    printf("a * b 는 : %d \n", a * b);
    printf("a / b 는 : %d \n", a / b);      // 정수형 데이터의 나누기는 소수점 이하를 버린다
    printf("a %% b 는 : %d \n", a % b);     // 정수형 데이터만 연산이 가능하다

    return 0;
}
