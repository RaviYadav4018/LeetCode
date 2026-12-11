class Solution {
public:
    string round(string & s,int k)
    {
        vector<string>part;
        int i=0;
        while(i<s.size())
        {
            part.push_back(s.substr(i,k));
            i=i+k;
        }
    
        string ans;
        for(int i=0;i<part.size();i++)
        {
            int l=part[i].size();
            int sum=0;
            for(int j=0;j<l;j++)
            {
                sum+=part[i][j]-'0';
            }
             ans += to_string(sum);
        }
        return ans;
    }
    string digitSum(string s, int k) {

        while(s.size()>k)
        {
            s=round(s,k);
        }
       return s; 
    }
};