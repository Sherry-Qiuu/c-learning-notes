#include <stdio.h>
int main(void)
{
    /* ===== 第 1 课：作业 1、2 ===== */
    //1 三行自我介绍
    printf("Hello, world!\n");
    printf("我的名字是邱邱。\n");
    printf("我正在学习 C 语言。\n");

    //2 变量 + 占位符
    int age = 18;
    float height = 1.73;
    printf("我今年 %d 岁，身高 %.2f 米\n", age, height);

    /* ===== 第 2 课：作业 3~6 ===== */
    //3 判断奇偶
    int a;
    scanf("%d", &a);
    if (a % 2 == 0)                  // 不需要中间变量 b，直接判断更简洁
    {
        printf("%d 是偶数\n", a);
    }
    else
    {
        printf("%d 是奇数\n", a);
    }

    //4 成绩等级（修正：判断条件改用 grade）
    int grade;
    scanf("%d", &grade);
    if (grade >= 90)
        printf("优秀\n");
    else if (grade >= 80)
        printf("良好\n");
    else if (grade >= 60)            // ← 原来是 a >= 60，改了这里
        printf("及格\n");
    else
        printf("不及格\n");

    //5 1 + 2 + ... + 100
    int i = 1;
    int sum = 0;
    while (i <= 100)
    {
        sum += i;
        i++;
    }
    printf("1 + 2 + 3 + ... + 100 = %d\n", sum);

    //6 九九乘法表（修正：删掉多余的 int first; int second;，列在前更符合习惯）
    for (int first = 1; first <= 9; first++)
    {
        for (int second = 1; second <= first; second++)
        {
            printf("%d×%d=%-3d", second, first, second * first);
        }
        printf("\n");
    }

    //7 思考题：考拉兹猜想（输入 7 观察）
    int n;
    scanf("%d", &n);
    printf("考拉兹序列：%d", n);
    int steps = 0;
    while (n != 1)
    {
        if (n % 2 == 0)
            n = n / 2;
        else
            n = 3 * n + 1;
        printf(" -> %d", n);
        steps++;
    }
    printf("\n共 %d 步到达 1\n", steps);

    return 0;
}
