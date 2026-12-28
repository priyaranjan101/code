/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* numbers, int numbersSize, int target, int* returnSize) {
    int i = 0;
    int j = numbersSize - 1;
    int sum;
    int *ans=malloc(2*sizeof(int));

    while (i < j) {
        sum = numbers[i] + numbers[j];
        if (sum == target){
             *returnSize=2;
            ans[0]=i+1;
            ans[1]=j+1;
            return ans;
    }
        else if (sum < target) i++;
        else j--;
    }
    free(ans);
    *returnSize=0;
    return NULL;
}