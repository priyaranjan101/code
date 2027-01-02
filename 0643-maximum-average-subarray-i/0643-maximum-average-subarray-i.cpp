class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int l=0,h=k-1;
        double sum=0.0,res=INT_MIN,avg=0.0;
        for(int i=0;i<=h;i++)
        sum+=nums[i];
        while(h<nums.size()){
            avg=sum/k;
            res=max(res,avg);
            l++;
            h++;
            if(h==nums.size())
            break;
           
            sum-=nums[l-1];
            sum+=nums[h];
        }
        return res;
    }
};