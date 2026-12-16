void moveZeroes(int* nums, int numsSize) {
    int left = 0; // Tracks the position where the next non-zero element should go

    for (int right = 0; right < numsSize; right++) {
        if (nums[right] != 0) {
            // Only swap if the pointers are at different positions to minimize operations
            if (left != right) {
                int temp = nums[left];
                nums[left] = nums[right];
                nums[right] = temp;
            }
            left++;
        }
    }
}
