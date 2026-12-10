#include <stdio.h>

int main(void)
{
    int grade;

    printf("학년을 입력하세요(1~4): ");
    scanf_s("%d", &grade);

    switch (grade)
    {
    case 1:
        printf("1학년입니다.\n");
        break;

    case 2:
        printf("2학년입니다.\n");
        break;

    case 3:
        printf("3학년입니다.\n");
        break;

    case 4:
        printf("4학년입니다.\n");
        break;

    default:
        printf("잘못된 학년입니다.\n");
        break;
    }

    return 0;
}