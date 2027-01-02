class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> f;
        int l = 0, h = 0, res = INT_MIN, len;
        for (h = 0; h < s.size(); h++) {

            f[s[h]]++;
            int k = h - l + 1;
            while (f.size() < k) {
            f[s[l]]--;
            if(f[s[l]]==0)
            f.erase(s[l]);
            l++;
            k=h-l+1;
            }
            if (f.size() == k) {
                len = h - l + 1;
                res = max(res, len);
            }
            
        }
        return res==INT_MIN?0:res;
        }

    };