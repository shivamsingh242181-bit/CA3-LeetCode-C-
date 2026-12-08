// LeetCode 1480 - Running Sum of 1D Array
#include <stdlib.h>

int* runningSum(int* nums, int numsSize, int* returnSize) {
    int* answer = (int*)malloc(numsSize * sizeof(int));
    if (answer == NULL) {
        *returnSize = 0;
        return NULL;
    }
    int sum = 0;
    for (int i = 0; i < numsSize; i++) {
        sum += nums[i];
        answer[i] = sum;
    }
    *returnSize = numsSize;
    return answer;
}
