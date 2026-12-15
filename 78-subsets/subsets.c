#include <stdlib.h>
#include <string.h>

void backtrack(int* nums, int numsSize, int start, int* current, int currentSize, 
               int** result, int* returnSize, int* returnColumnSizes) {
    // Allocate memory for the current subset and copy it into the result
    result[*returnSize] = (int*)malloc(currentSize * sizeof(int));
    if (currentSize > 0) {
        memcpy(result[*returnSize], current, currentSize * sizeof(int));
    }
    returnColumnSizes[*returnSize] = currentSize;
    (*returnSize)++;

    // Explore further elements to add to the current subset
    for (int i = start; i < numsSize; i++) {
        current[currentSize] = nums[i];
        backtrack(nums, numsSize, i + 1, current, currentSize + 1, result, returnSize, returnColumnSizes);
    }
}

/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** subsets(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    // Total number of subsets is 2^numsSize
    int totalSubsets = 1 << numsSize; 
    
    int** result = (int**)malloc(totalSubsets * sizeof(int*));
    *returnColumnSizes = (int*)malloc(totalSubsets * sizeof(int));
    *returnSize = 0;

    // Temporary array to hold the subset being built
    int* current = (int*)malloc(numsSize * sizeof(int));

    backtrack(nums, numsSize, 0, current, 0, result, returnSize, *returnColumnSizes);

    // Free only the temporary helper array
    free(current);
    
    return result;
}
