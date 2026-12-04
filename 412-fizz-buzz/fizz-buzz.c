char** fizzBuzz(int n, int* returnSize) {
    char** ans = malloc(n * sizeof(char*));
    *returnSize = n;

    for (int i = 1; i <= n; i++) {
        char* s = malloc(9);                   // "FizzBuzz" + '\0'

        if (i % 15 == 0)     strcpy(s, "FizzBuzz");
        else if (i % 3 == 0) strcpy(s, "Fizz");
        else if (i % 5 == 0) strcpy(s, "Buzz");
        else                 sprintf(s, "%d", i);

        ans[i - 1] = s;
    }
    return ans;
}