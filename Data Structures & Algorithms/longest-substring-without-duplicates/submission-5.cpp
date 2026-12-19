class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        //Start with the brute force approach
        /*int maxLen = 0;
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
        return maxLen;*/

        //OPTIMIZED USING TWO POINTERS + BOOL ARRAY
        /*int maxLen = 0, left = 0, right = 0;
        int n = s.size();
        unordered_map<char, int> hash;
        while(right  <  n){
            if (hash.contains(s[right]) && hash[s[right]] >= left){
                left = hash[s[right]]+1;
            }
            hash[s[right]] = right;
            maxLen= max(maxLen, right - left + 1);
            right++;


        } 
        return maxLen;*/

        //FURTHER OPTIMISATION OF THE SPACE THROUGH ARRAY
        int maxLen = 0, left = 0, right = 0;
        int n = s.size();
        bool hash[256] = {false};
        while(right  <  n){
            if (hash[s[right]] != false){
               hash[s[left]] = false;
               left++;
            }
             else{
                hash[s[right]] = true;
                maxLen= max(maxLen, right - left + 1);
                right++;
             }
            
        } 
        return maxLen;
    }
};
