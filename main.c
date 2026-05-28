#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "kmp.h"

int main(int argc, char const *argv[])
{
    char text[] = "abcdfgjabcxsfabc";
    char pattern[] = "abcxs";
    int len_t = strlen(text);
    int len_p = strlen(pattern);

    int pos = KMP(text, pattern, len_t, len_p);
    if (pos != -1)
    {
        printf("匹配成功,起始位置:%d\n", pos);
    }
    else
        printf("匹配失败\n");

    return 0;
}
