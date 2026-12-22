class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        for(int i=0;i<s.size();i++)
        {
            freq[s[i]-'a']++;
        }
        int cnt=0;
        for(int i=0;i<26;i++)
        {
            if(freq[i]>0)  cnt++;
           

        }
         if(cnt<=k) return 0;

         sort(freq.begin(),freq.end());
        int del=0;
        int i=0;
         while(cnt>k)
         {
            if(freq[i]>0)
            {
                del=del+freq[i];
                cnt--;
                
            }
           
            i++;
         }
         return del;
         
        
    }
};