int removeDuplicates(int* nums, int numsSize) {
    int i=0,j=i+1,k=1;
    while( j<numsSize)
    {
        if(nums[i]==nums[j])
        j++;
        else{
            i++;
            nums[i]=nums[j];
            k++;
            j++;
        }
    }
    return k;
}