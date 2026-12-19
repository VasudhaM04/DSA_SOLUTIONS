class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //Brute force approach
        /*for(int i = 0; i< nums.size(); i++){
            for(int j = i+1; j < nums.size(); j++){
                if(nums[i]+nums[j] == target){
                    return {i,j};
                }
            }
        }
        return {};*/

        
        //Second approch--> Hash Map + Compliment-->One pass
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


        //One more approach --> hash table with two pass
        unordered_map<int, int> mp;
        //compliment and its index

        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]] = i;

        }
        for(int i = 0; i< nums.size(); i++){

            int compliment = target - nums[i];
            if(mp.count(compliment) && mp[compliment]!=i){
                return {i,mp[compliment]};
            }
        }
        return {};

        //One more approach is Sorting and two pointer
        
    }
};
