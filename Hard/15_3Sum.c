// LeetCode 15 - 3Sum
#include <stdlib.h>

static int compareInts(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y);
}

int** threeSum(int* nums, int numsSize, int* returnSize,
               int** returnColumnSizes) {
    *returnSize = 0;
    *returnColumnSizes = NULL;
    if (numsSize < 3) return NULL;

    qsort(nums, numsSize, sizeof(int), compareInts);

    int capacity = 16;
    int** answer = (int**)malloc(capacity * sizeof(int*));
    int* columns = (int*)malloc(capacity * sizeof(int));
    if (answer == NULL || columns == NULL) {
        free(answer);
        free(columns);
        return NULL;
    }

    for (int i = 0; i < numsSize - 2; i++) {
        if (i > 0 && nums[i] == nums[i - 1]) continue;
        int left = i + 1;
        int right = numsSize - 1;

        while (left < right) {
            long sum = (long)nums[i] + nums[left] + nums[right];
            if (sum < 0) {
                left++;
            } else if (sum > 0) {
                right--;
            } else {
                if (*returnSize == capacity) {
                    capacity *= 2;
                    int** biggerAnswer = (int**)realloc(answer, capacity * sizeof(int*));
                    int* biggerColumns = (int*)realloc(columns, capacity * sizeof(int));
                    if (biggerAnswer == NULL || biggerColumns == NULL) {
                        // Keep already allocated result valid if allocation fails.
                        if (biggerAnswer != NULL) answer = biggerAnswer;
                        if (biggerColumns != NULL) columns = biggerColumns;
                        *returnColumnSizes = columns;
                        return answer;
                    }
                    answer = biggerAnswer;
                    columns = biggerColumns;
                }

                answer[*returnSize] = (int*)malloc(3 * sizeof(int));
                if (answer[*returnSize] == NULL) {
                    *returnColumnSizes = columns;
                    return answer;
                }
                answer[*returnSize][0] = nums[i];
                answer[*returnSize][1] = nums[left];
                answer[*returnSize][2] = nums[right];
                columns[*returnSize] = 3;
                (*returnSize)++;

                left++;
                right--;
                while (left < right && nums[left] == nums[left - 1]) left++;
                while (left < right && nums[right] == nums[right + 1]) right--;
            }
        }
    }

    *returnColumnSizes = columns;
    return answer;
}
