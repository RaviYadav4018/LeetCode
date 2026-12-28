class Solution {
public:
    string removeOuterParentheses(string s) {

        string ans="";
         int n=s.size();
         int cnt=0;

        for(int i=0;i<n;i++)
        {
            if(s[i]=='(')
            {
                cnt++;
               if(cnt>1) ans.push_back(s[i]);
            }
            else
            {
                cnt--;
               
                if(cnt>0)
                {
                    ans.push_back(s[i]);
                }
            }
        }
       
                
        return ans;
    }
};