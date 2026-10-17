#include <stdio.h>

/* ========== 函数声明（原型 prototype）==========
   告诉编译器"这些函数后面会定义"，这样 main 里就能先调用。
   有多个函数时，把声明集中放在文件开头是好习惯。 */
int is_even(int n);
int sum_to(int n);
int max_of(int a, int b);
void print_grade(int score);
void try_change(int n);

/* ========== 主函数 ========== */
int main(void)
{
    // 1. 判断奇偶：写一次，循环调用 5 次
    for (int i = 1; i <= 5; i++)
    {
        printf("%d 是%s\n", i, is_even(i) ? "偶数" : "奇数");
    }

    // 2. 求和：换个参数就能算别的范围，不用改函数
    printf("1 到 100 的和 = %d\n", sum_to(100));
    printf("1 到 10 的和  = %d\n", sum_to(10));

    // 3. 求最大值
    printf("3 和 7 里较大的是 %d\n", max_of(3, 7));

    // 4. void 函数：不要返回值，只要它干活（打印）
    print_grade(65);
    print_grade(95);

    // 5. 值传递实验：函数里改参数，外面不受影响
    int x = 10;
    printf("\n调用前 x = %d\n", x);
    try_change(x);
    printf("调用后 x = %d  ← 没变！参数只是复印件\n", x);

    return 0;
}

/* ========== 函数定义 ========== */

// 有返回值：返回 1 表示偶数，0 表示奇数
int is_even(int n)
{
    return n % 2 == 0;      // 比较结果本身就是 0 或 1
}

// 累加 1 到 n
int sum_to(int n)
{
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += i;
    }
    return sum;             // 把结果交回调用者
}

// 求两个数的较大值
int max_of(int a, int b)
{
    if (a > b)
        return a;
    else
        return b;
    // 也可以一行搞定：return a > b ? a : b;
}

// void：没有返回值，只负责打印
void print_grade(int score)
{
    if (score >= 90)      printf("成绩 %d：优秀\n", score);
    else if (score >= 80) printf("成绩 %d：良好\n", score);
    else if (score >= 60) printf("成绩 %d：及格\n", score);
    else                  printf("成绩 %d：不及格\n", score);
    // void 函数里可以写 return; 表示提前结束，但不能 return 值
}

// 接收一份参数副本，在函数里改它
void try_change(int n)
{
    n = 999;
    printf("函数内部把 n 改成了 %d\n", n);
}
