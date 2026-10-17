#include <stdio.h>
int main(void)
{
    /* 打印三行自我介绍（练习 printf 和 \n）
    定义变量存你的年龄和身高，让程序打印“我今年 X 岁，身高 X.X 米”（练习变量 + 占位符）*/
    //1
    printf("Hello, world!\n");
    printf("My name is John Doe.\n");
    printf("I am a software developer.\n");
    //2
    int age = 18;
    float height = 1.73;
    printf("我今年 %d 岁，身高 %.2f 米\n", age, height);
    /*读入一个整数，判断它是奇数还是偶数
    读入一个成绩，输出等级（优秀/良好/及格/不及格）
    求 1 + 2 + 3 + … + 100 的和
    打印九九乘法表（54挑战题）
    思考题：把上面考拉兹猜想的代码敲进去，输入 7，看看会发生什么*/
    // 3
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
    //4
    int grade;
    scanf("%d", &grade);
    if (grade >= 90)
        printf("优秀\n");
    else if (grade >= 80)
        printf("良好\n");
    else if (grade >= 60)
        printf("及格\n");
    else
        printf("不及格\n");
    //5
    int i = 1;
    int sum = 0;
    while (i <= 100)
    {
        sum += i;
        i++;
    }
    printf("1 + 2 + 3 + ... + 100 = %d\n", sum);
    //6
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
