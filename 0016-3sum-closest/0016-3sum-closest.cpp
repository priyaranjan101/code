class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int sum = 0, diff, max = INT_MAX, res;
        for (int i = 0; i < nums.size()-2; i++) {
            int l = i + 1;
            int r = nums.size() - 1;
            
            while (l < r) {
                 sum=nums[i]+nums[l]+nums[r];
                    
                if (sum == target) {
                    l++;
                    r--;
                    res=sum;
                   return sum;
                    
                    
                } else if (sum < target){
                diff = abs(sum - target);
                    if (diff < max){
                        max = diff;
                    res = sum;
                    }
                    l++;
            }
                else{
                 diff = abs(sum - target);
                    if (diff < max){
                        max = diff;
                    res = sum;
                    }

                    r--;
                }
            }
        }
        return res;
    }
};