// 산술 변환
// 자료형이 다른 두 변수를 연산할 때 숫자의 범위가 큰 자료형으로 변환되어 연산이 수행되는 것을 산술 변환이라고 한다.

#include <stdio.h>

int main()
{
    int a;
    double b;

    a = 10;
    b = 3;
    printf("a / b 는 : %f \n", a / b);
    printf("b / a 는 : %f \n", b / a);

    return 0;
}
