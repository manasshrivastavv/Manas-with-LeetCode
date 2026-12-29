
int maximumDifference(int* nums, int numsSize) {
    int min = nums[0];
    int max = -1;

    for(int i = 1; i < numsSize; i++) {
        
        if(nums[i] > min) {
            int diff = nums[i] - min;

            if(diff > max) {
                max = diff;
            }
        }
        else {
            min = nums[i];
        }
    }

    return max;
}
