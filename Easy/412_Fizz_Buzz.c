// LeetCode 412 - Fizz Buzz
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char** fizzBuzz(int n, int* returnSize) {
    char** answer = (char**)malloc(n * sizeof(char*));
    if (answer == NULL) {
        *returnSize = 0;
        return NULL;
    }

    for (int i = 1; i <= n; i++) {
        answer[i - 1] = (char*)malloc(9 * sizeof(char));
        if (i % 15 == 0) strcpy(answer[i - 1], "FizzBuzz");
        else if (i % 3 == 0) strcpy(answer[i - 1], "Fizz");
        else if (i % 5 == 0) strcpy(answer[i - 1], "Buzz");
        else sprintf(answer[i - 1], "%d", i);
    }
    *returnSize = n;
    return answer;
}
