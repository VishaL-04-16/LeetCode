#include <stdlib.h>
#include <string.h>

char* intToRoman(int num) {
    int values[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    char* symbols[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};

    // Longest possible Roman numeral for num <= 3999 is 15 chars + '\0'
    char* res = (char*)calloc(16, sizeof(char));

    for (int i = 0; i < 13 && num > 0; i++) {
        while (num >= values[i]) {
            strcat(res, symbols[i]);
            num -= values[i];
        }
    }

    return res;
}