#include <stdio.h>
int main(void)
{
    /* 打印三行自我介绍 */
    //1
    printf("Hello, world!\n");
    printf("My name is John Doe.\n");
    printf("I am a software developer.\n");
    //2
    int age = 18;
    float height = 1.73;
    printf("我今年 %d 岁，身高 %.2f 米\n", age, height);

    // 3 奇偶判断
    int a;
    scanf("%d", &a);
    int b = a % 2;
    if (b == 0)
    {
        printf("偶数\n");
    }
    else
    {
        printf("奇数\n");
    }
    //4 成绩等级
    int grade;
    scanf("%d", &grade);
    if (grade >= 90)
        printf("优秀\n");
    else if (grade >= 80)
        printf("良好\n");
    else if (a >= 60)
        printf("及格\n");
    else
        printf("不及格\n");
    //5 1+...+100
    int i = 1;
    int sum = 0;
    while (i <= 100)
    {
        sum += i;
        i++;
    }
    printf("1 + 2 + 3 + ... + 100 = %d\n", sum);
    //6 九九乘法表
    int first;
    int second;
    for (int first = 1; first <= 9; first++)
    {
        for (int second = 1; second <= first; second++)
        {
            printf("%d * %d = %d\t", first, second, first * second);
        }
        printf("\n");
    }
    //7
    return 0;
}
