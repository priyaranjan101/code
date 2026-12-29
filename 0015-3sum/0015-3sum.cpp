class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>>ans;
        sort(nums.begin() , nums.end());
        for(int i=0;i<nums.size()-2;i++)
        {   if(i>0 && nums[i]==nums[i-1])
                continue;
            int l=i+1;
            int r=nums.size()-1;
            int sum=-1*nums[i];
            while(l<r){
                int s=nums[l]+nums[r];
                if(s==sum){
                    ans.push_back({nums[i],nums[l],nums[r]});
                    l++;
                    r--;
                    while(l<nums.size() && nums[l]==nums[l-1])
                    l++;
                     while(r>=0 && nums[r]==nums[r+1])
                    r--;;
                }
                else if(s<sum)
                l++;
                else
                r--;
            }
          
        }
         return ans;
    }
};