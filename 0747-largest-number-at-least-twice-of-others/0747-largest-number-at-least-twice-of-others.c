
int dominantIndex(int* nums, int numsSize) {
    int max = nums[0];
    int index = 0;

    // Find largest element and its index
    for(int i = 1; i < numsSize; i++) {
        if(nums[i] > max) {
            max = nums[i];
            index = i;
        }
    }

    // Check whether largest is at least twice every other element
    for(int i = 0; i < numsSize; i++) {
        if(i != index && max < 2 * nums[i]) {
            return -1;
        }
    }

    return index;
}
