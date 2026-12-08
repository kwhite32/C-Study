// 섭씨온도를 화씨온도로 변환하는 프로그램

#include <stdio.h>

int main()
{
    double celsius;

    printf("섭씨 온도를 화씨 온도로 바꿔주는 프로그램입니다.\n");
    printf("섭씨 온도를 입력하세요: ");
    scanf("%lf", &celsius);

    printf("섭씨 %.2lf도는 화씨 %.2lf도입니다.\n", celsius, (celsius * 9 / 5) + 32);

    return 0;
}
