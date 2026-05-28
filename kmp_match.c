#include <stdio.h>
#include <stdlib.h>
#include "kmp.h"

int KMP(char *text, char *pattern)
{
    int i = 0;
    int j = 0;
    int len_t = sizeof(text);
    int len_p = sizeof(pattern);
    int next[sizeof(pattern)] = {0};
    getNext(&pattern, &next);
    while (i < len_t && j < len_p)
    {
        if (text[i] = pattern[j])
        {
            i++;
            j++;
        }
        else
        {
            if (j > 0)
            {
                j = next[j - 1];
            }
            else
                i++;
        }
    }
    if (j == len_p)
    {
        return i - j;
    }
    else
        return -1;
}