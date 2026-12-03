#include <stdlib.h>
#include <string.h>

void dfs(int* candidates, int n, int start, int rem,
         int* path, int pathLen,
         int** res, int* returnSize, int* colSizes) {
    if (rem == 0) {
        res[*returnSize] = (int*)malloc(pathLen * sizeof(int));
        memcpy(res[*returnSize], path, pathLen * sizeof(int));
        colSizes[*returnSize] = pathLen;
        (*returnSize)++;
        return;
    }

    for (int i = start; i < n; i++) {
        if (candidates[i] <= rem) {
            path[pathLen] = candidates[i];
            dfs(candidates, n, i, rem - candidates[i], path, pathLen + 1,
                res, returnSize, colSizes);
        }
    }
}

int** combinationSum(int* candidates, int candidatesSize, int target,
                     int* returnSize, int** returnColumnSizes) {
    int** res = (int**)malloc(150 * sizeof(int*));
    *returnColumnSizes = (int*)malloc(150 * sizeof(int));
    *returnSize = 0;

    int path[50];
    dfs(candidates, candidatesSize, 0, target, path, 0,
        res, returnSize, *returnColumnSizes);

    return res;
}