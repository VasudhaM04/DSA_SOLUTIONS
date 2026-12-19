class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        //concatenation of array
        int n = nums.size();

        vector<int> ans(2*n);
        for(int i = 0; i < 2*n; i++){
           
                ans[i] = nums[i % n];
            
        }
        return ans;
        
    }
};