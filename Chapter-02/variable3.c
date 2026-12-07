// 변수 알아보기 3

#include <stdio.h>

int main()
{
    float a = 3.141592f;        // f를 안 붙이면 double형으로 인식한다. float형으로 인식시키기 위해 f를 붙인다.
    double b = 3.141592;
    printf("a : %f \n", a);     // 실수형으로 출력하기 위해 %f를 사용한다. float형과 double형 모두 %f로 출력할 수 있다.
    printf("b : %f \n", b);

    return 0;
}
