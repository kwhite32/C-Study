// if-else 문 사용하기

#include <stdio.h>

int main()
{
    int num;

    printf("정수를 입력하세요: ");
    scanf("%d", &num);

    if (num == 7)
    {
        printf("행운의 숫자 7 이군요!\n");
    }
    else
    {
        printf("그냥 보통 숫자인 %d 를 입력했군요.\n", num);
    }

    return 0;
}
