class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i = 0, j = 2, k = 2;
    if(nums.size()<=2)
        return nums.size();
    while (j < nums.size()) {
        
        if (nums[i] == nums[j])
            j++;
        else {
            nums[k] = nums[j];
            i++;
            k++;
            j++;
        }
    }
    return k;
    }
};