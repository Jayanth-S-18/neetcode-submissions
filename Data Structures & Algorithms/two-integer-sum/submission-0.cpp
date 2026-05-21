class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> presum;
        vector<int> ans;
        for(int i=0;i<nums.size();i++)
        {
            int num=nums[i];
            int left=target-num;
            auto it=presum.find(left);
            if(it!=presum.end()) {
                ans.push_back(it->second);
                ans.push_back(i);
            }
            presum[num]=i;
        }
        return ans;
    }
};
