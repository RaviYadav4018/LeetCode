class Solution {
public:
    bool checkString(string s) {

 
        int bcount=0;
        for(int i=0;i<s.size();i++)
        {
            
            if(bcount>0&&s[i]=='a') return false;
            if(s[i]=='b') bcount++;
            
        }
        return true;
    }
};