// LeetCode 217 - Contains Duplicate
#include <stdbool.h>
#include <stdlib.h>

static int compareInts(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y);
}

bool containsDuplicate(int* nums, int numsSize) {
    if (numsSize < 2) return false;
    int* copy = (int*)malloc(numsSize * sizeof(int));
    if (copy == NULL) return false;
    for (int i = 0; i < numsSize; i++) copy[i] = nums[i];
    qsort(copy, numsSize, sizeof(int), compareInts);

    bool found = false;
    for (int i = 1; i < numsSize; i++) {
        if (copy[i] == copy[i - 1]) {
            found = true;
            break;
        }
    }
    free(copy);
    return found;
}
