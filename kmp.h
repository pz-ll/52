#ifndef KMP_H
#define KMP_H

void getNext(char *pattern, int *next, int len);
int KMP(char *text, char *pattern, int t, int p);

#endif