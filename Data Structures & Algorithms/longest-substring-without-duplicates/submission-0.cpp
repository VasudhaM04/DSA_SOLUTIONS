class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        //Start with the brute force approach
        int maxLen = 0;
        for(int i = 0; i < s.size(); i++){
            vector<bool> seen(256,false);
            for(int j = i; j < s.size(); j++){
                if(seen[s[j]] != false){
                    break;

                }
                seen[s[j]] = true;
                maxLen = max(maxLen, j-i+1);

            }
        }
        return maxLen;
    }
};
