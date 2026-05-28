#include <stdio.h>
#include <stdlib.h>
#include "kmp.h"

int KMP(char *text, char *pattern, int t, int p)
{
    int i = 0;
    int j = 0;
    // const int len_t = strlen(text);
    // const int len_p = strlen(pattern);
    int next[p];
    getNext(pattern, next, p);
    while (i < t && j < p)
    {
        if (text[i] == pattern[j])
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
    if (j == p)
    {
        return i - j;
    }
    else
        return -1;
}