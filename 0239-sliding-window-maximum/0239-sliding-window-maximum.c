
#include <stdlib.h>

int* maxSlidingWindow(int* nums, int numsSize, int k, int* returnSize) {

    int resultSize = numsSize - k + 1;

    int* result = (int*)malloc(resultSize * sizeof(int));

    // Deque stores indices
    int* deque = (int*)malloc(numsSize * sizeof(int));

    int front = 0;
    int rear = -1;
    int count = 0;

    for (int i = 0; i < numsSize; i++) {

        // Remove indices outside current window
        while (front <= rear && deque[front] <= i - k) {
            front++;
        }

        // Remove smaller elements from rear
        while (front <= rear &&
               nums[deque[rear]] <= nums[i]) {
            rear--;
        }

        // Insert current index
        deque[++rear] = i;

        // Store maximum after first window is complete
        if (i >= k - 1) {
            result[count++] = nums[deque[front]];
        }
    }

    *returnSize = resultSize;

    free(deque);

    return result;
}
