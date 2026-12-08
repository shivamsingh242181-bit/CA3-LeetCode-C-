// LeetCode 2469 - Convert the Temperature
#include <stdlib.h>

double* convertTemperature(double celsius, int* returnSize) {
    double* answer = (double*)malloc(2 * sizeof(double));
    if (answer == NULL) {
        *returnSize = 0;
        return NULL;
    }
    answer[0] = celsius + 273.15;
    answer[1] = celsius * 1.80 + 32.00;
    *returnSize = 2;
    return answer;
}
