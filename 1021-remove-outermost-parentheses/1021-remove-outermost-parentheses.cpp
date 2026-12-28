class Solution {
public:
    string removeOuterParentheses(string s) {

        string ans="";
        string ss="";
         int n=s.size();
         vector<string>res;
         int cnt=0;

        for(int i=0;i<n;i++)
        {
            if(s[i]=='(')
            {
                cnt++;
                ans+=s[i];
            }
            else
            {
                cnt--;
                ans+=s[i];
                if(cnt==0)
                {
                    res.push_back(ans);
                    ans="";
                }
            }
        }
        for(int i=0;i<res.size();i++)
        {
            ss+=res[i].substr(1,res[i].size()-2);
        }
                
        return ss;
    }
};