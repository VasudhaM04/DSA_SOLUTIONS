class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> map;
        //it stores compliment and index
        for(int i = 0; i< nums.size(); i++){
            int compliment = target - nums[i];
            if(map.contains(compliment)){
                return {map[compliment], i};

            }
            map[nums[i]] = i;
        }
        return {};
        
    }
};
