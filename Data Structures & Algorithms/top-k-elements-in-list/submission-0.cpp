class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // 1. Count frequencies in map
        unordered_map<int, int> freq;
        for (int x : nums) {
            freq[x]++;
        }

        // 2. Push {frequency, element} into vector
        vector<pair<int, int>> s;
        for (auto& [element, count] : freq) {
            s.push_back({count, element});
        }

        // 3. Sort descending by frequency
        sort(s.rbegin(), s.rend());

        // 4. Take the first k elements
        vector<int> ans;
        for (int i = 0; i < k; i++) {
            ans.push_back(s[i].second);
        }
        return ans;
    }
};
