#include<stdio.h>
#include<stdlib.h>

void getNext(char *pattern,int *next)
{
    int j = 0;
    next[0] = 0;
    int len = sizeof(pattern);

    for (int i = 1; i < len; i++)
    {
        while (j>0 && pattern[i] != pattern[j])     //j 回退
        {
            j = next[j-1];      
        }
        
        if (pattern[j] == pattern[i])
        {
            j++;
        }
        next[i]=j;      // 存入next数组
    }
    
}