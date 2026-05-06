#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <assert.h>

// 四则运算函数
int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
float divi(int a, int b) {
    if (b == 0) {
        printf("错误：除数不能为0\n");
        return 0;
    }
    return (float)a / b;
}

// 单元测试（TDD核心：先写测试）
void test_all() {
    assert(add(2, 3) == 5);
    assert(sub(5, 2) == 3);
    assert(mul(3, 4) == 12);
    assert(divi(6, 2) == 3.0);
    printf("所有单元测试通过！\n\n");
}

// 随机生成四则运算
void random_calc() {
    int a, b, op;
    srand((unsigned)time(NULL));

    a = rand() % 100;
    b = rand() % 100;
    op = rand() % 4;  // 0:+ 1:- 2:* 3:/

    printf("随机生成的四则运算：\n");
    switch (op) {
        case 0: printf("%d + %d = %d\n", a, b, add(a, b)); break;
        case 1: printf("%d - %d = %d\n", a, b, sub(a, b)); break;
        case 2: printf("%d * %d = %d\n", a, b, mul(a, b)); break;
        case 3: printf("%d / %d = %.2f\n", a, b, divi(a, b)); break;
    }
}

int main() {
    // 第一步：运行测试（TDD红→绿）
    test_all();

    // 第二步：运行随机四则运算功能
    random_calc();

    system("pause");
    return 0;
}
