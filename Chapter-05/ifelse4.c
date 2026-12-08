// if와 if-else의 차이

#include <stdio.h>

int main()
{
    int num;

    printf("정수를 입력하세요: ");
    scanf("%d", &num);

    if (num == 7)
    {
        printf("a 행운의 숫자 7입니다!\n");
    }
    else if (num == 7)
    {
        printf("b 행운의 숫자 7입니다!\n");
    }
    
    if (num == 7)
    {
        printf("c 행운의 숫자 7입니다.\n");
    }

    if (num == 7)
    {
        printf("d 행운의 숫자 7입니다.\n");
    }

    return 0;
}
