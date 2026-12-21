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

        //First of First---> Brute force always
        //TIME COMPLEXITY IS O(N LOG N)
        //SPACE COMPLEXITY O(LOG N) --> WORST CASE --> O(N)
        /*if(s.size() != t.size())  return false;
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());


        
        
        for(int  i = 0; i < s.size(); i++){
            if(s[i] != t[i]) return false;
        }
        return true;*/


        //optimise the code using hashing

        if(s.size() != t.size())   return false;

        array<int, 26> freq = {};
        for(char c : s){
            ++freq[c - 'a'];
        }
        for(char c : t){
            --freq[c - 'a'];
            if(freq[c-'a']  < 0)  return false;

        }
        return true;
    

    }
};
