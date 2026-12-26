class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,bool>mpp;
        for(int i=1;i<101;i++)
        {
            mpp[i]=false;
        }
        for(int i=0;i<bulbs.size();i++)
        {
            mpp[bulbs[i]]=1-mpp[bulbs[i]];

        }
        vector<int>ans;
        for(int i=1;i<101;i++)
        {
            if(mpp[i]==true) ans.push_back(i);
        }
        sort(ans.begin(),ans.end());
        return ans;
        
    }
};