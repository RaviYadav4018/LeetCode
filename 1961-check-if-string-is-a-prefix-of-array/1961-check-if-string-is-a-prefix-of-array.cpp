class Solution {
public:
   
   bool checkprefix(string &wo, string &s,int & ind)
   {
    int len=wo.size();
    int i=0;
    while(i<len)
    {
       if(wo[i]!=s[ind]) return false;
       i++;
       ind++;
    }

     return true;
   }
    bool isPrefixString(string s, vector<string>& words) {
        int ind=0;
        for(int i=0;i<words.size();i++)
        {
            if(ind==s.size()) return true;
            if(!checkprefix(words[i],s,ind)) return false;


        }
        if(ind==s.size()) return true;
        return false;
    }
};