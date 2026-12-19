class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //Brute force approach
        for(int i = 0; i< nums.size(); i++){
            for(int j = i+1; j < nums.size(); j++){
                if(nums[i]+nums[j] == target){
                    return {i,j};
                }
            }
        }
        return {};

        
        //Second approch--> Hash Map
        /*unordered_map<int, int> map;
        //it stores compliment and index
        for(int i = 0; i< nums.size(); i++){
            int compliment = target - nums[i];
            if(map.contains(compliment)){
                return {map[compliment], i};

            }
            map[nums[i]] = i;
        }
        return {};*/
        
    }
};
