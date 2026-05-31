#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "kmp.h"

int main()
{
    char text[1000];    // 主串
    char pattern[100];   // 要查找的串
    int len_t, len_p;
    int pos;

    // 1. 只输入一次主串
    printf("===== KMP 多次匹配程序 =====\n");
    printf("请输入主串：");
    fgets(text, sizeof(text), stdin);  // 安全读取字符串

    // 去掉 fgets 自动读取的换行符
    text[strcspn(text, "\n")] = '\0';
    len_t = strlen(text);

    printf("\n主串已确定!可以反复输入要查找的串（输入 & 退出）\n");
    printf("----------------------------------------\n");

    // 2. 循环输入模式串，反复匹配
    while (1)
    {
        printf("\n请输入要匹配的串(&=退出）：");
        fgets(pattern, sizeof(pattern), stdin);
        pattern[strcspn(pattern, "\n")] = '\0';  // 去掉换行

        // 输入 q 退出循环
        if (strcmp(pattern, "&") == 0)
        {
            printf("程序退出！\n");
            break;
        }

        len_p = strlen(pattern);

        // 空串判断
        if (len_p == 0)
        {
            printf("输入不能为空！\n");
            continue;
        }

        // KMP 匹配
        pos = KMP(text, pattern, len_t, len_p);
        if (pos != -1)
        {
            printf("✅ 匹配成功！起始位置：%d\n", pos);
        }
        else
        {
            printf("❌ 匹配失败！未找到该串\n");
        }
    }

    return 0;
}