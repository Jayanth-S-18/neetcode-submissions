class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        for(int i=0;i<nums.size();i++)
        {
            freq[nums[i]]++;
        }
        int n=nums.size();
        vector<vector<int>> buckets(n + 1);
        for (auto const& [val, count] : freq) {
            buckets[count].push_back(val);
        }
        vector<int> sol;
        for (int i = n; i >= 0 && sol.size() < k; i--) {
            for (int num : buckets[i]) {
                sol.push_back(num);
                if (sol.size() == k) return sol;
            }
        }
        return sol;
    }
};
