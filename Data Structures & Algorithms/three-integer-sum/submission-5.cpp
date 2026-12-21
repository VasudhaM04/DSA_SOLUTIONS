/*class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>> result;
        vector<int> res;
        //First of First always use brute force technique
        //TIME COMPLEXITY IS HIGH O(n^3) ---> we can try the trade the time with space 
        //TLE ERROR --> Better Optimal Solution Required --> passes 34/37 test cases
        for(int i = 0; i < nums.size(); i++){
            for(int  j = i+1; j< nums.size(); j++){
                for(int k = j+1; k < nums.size(); k++){
                    if( nums[i] + nums[j] + nums[k] == 0){
                        res = {nums[i], nums[j], nums[k]};
                        sort(res.begin(), res.end());
                        result.insert(res);
                    }

                }
            }
        }
        return vector<vector<int>>(result.begin(), result.end());


        //Two pointer approach 
        //We'll give the try 
        sort(nums.begin(),  nums.end());

        for(int k = 0; k < nums.size(); k++){
            int ele =  nums[k];
            while(left < right){

            }
        }
    }
};*/


class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        int n = nums.size();

        sort(nums.begin(), nums.end());

        for (int k = 0; k < n; k++) {
            // 1. Skip duplicate values for the anchor 'k'
            if (k > 0 && nums[k] == nums[k - 1]) continue;

            int left = k + 1;
            int right = n - 1;

            while (left < right) {
                int sum = nums[k] + nums[left] + nums[right];

                if (sum > 0) {
                    right--;
                } else if (sum < 0) {
                    left++;
                } else {
                    ans.push_back({nums[k], nums[left], nums[right]});
                    left++;
                    right--;

                    // 2. Skip duplicate values for 'left'
                    while (left < right && nums[left] == nums[left - 1]) {
                        left++;
                    }
                    // 3. Skip duplicate values for 'right'
                    while (left < right && nums[right] == nums[right + 1]) {
                        right--;
                    }
                }
            }
        }

        return ans;
    }
};
