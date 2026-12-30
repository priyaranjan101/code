class Solution {
public:
    int removeElement(vector<int>& nums, int val) {

        int i = 0, j = nums.size() - 1, k = 0;
        while (i <= j) {
            if (nums[i] != val) {
                i++;
                k++;
            } else {
                nums[i] = nums[j];

                j--;
            }
        }
        return k;
    }
};