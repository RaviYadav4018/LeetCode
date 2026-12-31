class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        
     unordered_map<int,int>mpp;

        for(auto &it : edges)
        {
            mpp[it[0]]++;
            mpp[it[1]]++;
        }
        int ans=-1;
        int res=-1;

        for(auto it :mpp)
        {
             if(it.second>ans)
             {
                ans=it.second;
                res=it.first;
             }
        }
        return res;
    }
};