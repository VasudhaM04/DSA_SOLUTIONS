class Solution {
public:
    bool isAnagram(string s, string t) {
        /*unordered_map<char, char> mp;
        if(s.size() != t.size())   return false; 
        if(s == t)return true;//Handle edge cases
        for(int i = 0; i < t.size(); i++){
            if(!mp.contains(t[i])){
                return false;
            }
            mp[s[i]] =  s[i];
        }
        return true;*/

        if(s.size() != t.size())  return false;
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());


        
        
        for(int  i = 0; i < s.size(); i++){
            if(s[i] != t[i]) return false;
        }
        return true;
    }
};
