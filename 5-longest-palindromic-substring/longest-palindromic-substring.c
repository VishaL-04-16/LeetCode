#include <stdlib.h>
#include <string.h>

void expand(char* s, int n, int left, int right, int* bestStart, int* bestLen) {
    while (left >= 0 && right < n && s[left] == s[right]) {
        left--;
        right++;
    }
    int len = right - left - 1;
    if (len > *bestLen) {
        *bestLen = len;
        *bestStart = left + 1;
    }
}

char* longestPalindrome(char* s) {
    int n = strlen(s);
    int bestStart = 0, bestLen = 1;

    for (int i = 0; i < n; i++) {
        expand(s, n, i, i, &bestStart, &bestLen);     // odd length
        expand(s, n, i, i + 1, &bestStart, &bestLen); // even length
    }

    char* res = (char*)malloc(bestLen + 1);
    memcpy(res, s + bestStart, bestLen);
    res[bestLen] = '\0';
    return res;
}