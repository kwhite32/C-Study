// printf 형식

#include <stdio.h>

int main()
{
    float a = 3.141592f;
    double b = 3.141592;
    int c = 123;

    printf("a : %.2f \n", a);           // 소수점 2자리까지 출력
    printf("c : %5d \n", c);            // 5자리로 출력
    printf("b : %6.3f \n", b);          // 전체 자리는 6자리로 맞추되 소수점 3자리까지 출력

    return 0;
}
