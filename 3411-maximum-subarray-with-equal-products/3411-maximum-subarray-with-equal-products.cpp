class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n=0;
        for(int i=0;i<nums.size();i++)
        {
            long long p=1;
            int l=1;
            int g=0;
            for(int j=i;j<nums.size();j++)
            {
                l=lcm(l,nums[j]);
                g=gcd(g,nums[j]);
                if(p>l*g) break;
                p=p*1LL*nums[j];
               
                if(p==l*g)
                {
                    n=max(n,j-i+1);
                }
            }
        }
        return n;
        
    }
};