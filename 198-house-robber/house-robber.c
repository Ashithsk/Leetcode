int rob(int* nums, int numsSize) {

    int prev1 = 0;
    int prev2 = 0;

    for (int i = 0; i < numsSize; i++) {

        int temp = prev1;

        int take = prev2 + nums[i];
        int skip = prev1;

        prev1 = (take > skip) ? take : skip;

        prev2 = temp;
    }

    return prev1;
}
