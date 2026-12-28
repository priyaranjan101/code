/**
 * Note: The returned array must be malloced,
 * assume caller calls free().
 */
int* sortedSquares(int* nums, int numsSize, int* returnSize) {

    long long* a = (long long*)malloc(numsSize * sizeof(long long));
    long long* b = (long long*)malloc(numsSize * sizeof(long long));

    int p = 0, q = 0;
    long long temp;


    for (int i = 0; i < numsSize; i++) {
        if (nums[i] >= 0) {
            a[p++] = nums[i];
        } else {
            b[q++] = nums[i];
        }
    }

   
    for (int i = 0; i < p; i++)
        a[i] = a[i] * a[i];

  
    for (int i = 0; i < q; i++)
        b[i] = b[i] * b[i];

    
    for (int i = 0; i < q - 1; i++) {
        for (int j = 0; j < q - i - 1; j++) {
            if (b[j] > b[j + 1]) {
                temp = b[j];
                b[j] = b[j + 1];
                b[j + 1] = temp;
            }
        }
    }

 
    int i = 0, j = 0, k = 0;

    int* c = (int*)malloc(numsSize * sizeof(int));

    while (i < p && j < q) {
        if (a[i] < b[j])
            c[k++] = a[i++];
        else
            c[k++] = b[j++];
    }

    while (i < p)
        c[k++] = a[i++];

    while (j < q)
        c[k++] = b[j++];

    *returnSize = numsSize;

    free(a);
    free(b);

    return c;
}