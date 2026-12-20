class Solution {
   public:
    vector<int> replaceElements(vector<int>& nums) { 
        //BRUTE FORCE TECHNIQUE
        int n = nums.size();
        vector<int> result(n);  
        for(int i = 0; i < n; i++){
            int j = i+1;
            int max1 = nums[j];
            while(j < n ){
                max1 = max(max1, nums[j]);
                j++;
                result[i]=max1;
                

            }
            result[n-1]= -1;
            
        }
     
        return result;
    }
};