#include <stdlib.h>
#include <string.h>

char* multiply(char* num1, char* num2) {
    int n1 = strlen(num1);
    int n2 = strlen(num2);
    int* pos = (int*)calloc(n1 + n2, sizeof(int));

    for (int i = n1 - 1; i >= 0; i--) {
        for (int j = n2 - 1; j >= 0; j--) {
            int mul = (num1[i] - '0') * (num2[j] - '0');
            int sum = mul + pos[i + j + 1];

            pos[i + j + 1] = sum % 10;
            pos[i + j] += sum / 10;
        }
    }

    int start = 0;
    while (start < n1 + n2 - 1 && pos[start] == 0) {
        start++;
    }

    int len = n1 + n2 - start;
    char* res = (char*)malloc(len + 1);
    for (int i = 0; i < len; i++) {
        res[i] = pos[start + i] + '0';
    }
    res[len] = '\0';

    free(pos);
    return res;
}