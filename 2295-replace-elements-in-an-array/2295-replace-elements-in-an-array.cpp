class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mpp;
    
        for(int i=0;i<nums.size();i++)
        {
            mpp[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++)
        {
            auto it = mpp.find(operations[i][0]);
            int ind =it->second;
            mpp.erase(it->first);
            mpp[operations[i][1]]=ind;
        }
        for(auto it: mpp)
        {
            nums[it.second]=it.first;
        }
        
        return nums;
    }
};