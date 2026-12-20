class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        //Start with the brute force
        int n = numbers.size();
        /*for(int i = 0; i< n; i++){
            for(int j = i+1 ; j < n; j++){
                if(numbers[i]== target -   numbers[j] )  return {i+1,j+1};
            }
        }
        return {};*/ //TLE Error --> Optimise
        
        //Array is sorted so we can continously su =
        //int left = 0, right = 0;

        //try complimemnt look up 
        /*unordered_map<int, int> mp;
        for(int i = 0; i< n; i++){

            int comp =  target - numbers[i];
            if(mp.contains(comp)){
                return {mp[comp]+1, i+1};
            }
            mp[numbers[i]] = i;
        }

        return {};*/

        //try using two pointers
        int left = 0, right = n-1 ;
        while(left < right){
            int sum = numbers[left] + numbers[right];
            if(sum > target) right--;
            else if(sum < target) left++;
            else{
                return {left+1,right+1};
            }
        }
        return {};
        
    }
};
