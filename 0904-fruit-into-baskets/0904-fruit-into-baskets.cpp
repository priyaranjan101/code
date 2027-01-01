class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int>f;
        int l=0,h=0,res=INT_MIN,len;
        
        for(h=0;h<fruits.size();h++){
            f[fruits[h]]++;
            while(f.size()>2){
                f[fruits[l]]--;
                if(f[fruits[l]]==0)
                f.erase(fruits[l]);
                l++;
            }
            if(f.size()<=2){
                len=h-l+1;
                res=max(res,len);
            }
        }
    
        return res;
    }
};