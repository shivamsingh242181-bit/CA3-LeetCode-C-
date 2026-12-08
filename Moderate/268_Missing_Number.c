// LeetCode 268 - Missing Number
int missingNumber(int* nums, int numsSize) {
    int answer = numsSize;
    for (int i = 0; i < numsSize; i++) {
        answer ^= i;
        answer ^= nums[i];
    }
    return answer;
}
