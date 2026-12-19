class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) { 
        //concatenation of array
        /*int n = nums.size();

        //NOT AN OPTIMISED--> This solution looks like math modulo bases question we'll modify this 

        vector<int> ans(2*n);
        for(int i = 0; i < 2*n; i++){
           
                ans[i] = nums[i % n];
            
        }
        return ans;*/




        //APPROACH - 2 Trying to optimize the time 
        int n = nums.size();

        //NOT AN OPTIMISED--> This solution looks like math modulo bases question we'll modify this 
        //MOD is the slowest operation on CPU
        //We can replace it with inplace

        vector<int> ans(2*n);
        for(int i = 0; i < n; i++){
            ans[i] = nums[i];
            ans[i+n] = nums[i];
            
        }
        return ans;



        
    }
};