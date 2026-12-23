class Solution {
public:
    int longestArithmetic(vector<int>& nums) {

        int n=nums.size();
        if(n<=2) return n;

        vector<int>pre(n,1),last(n,1);

        long long diff=1LL*nums[1]-nums[0];
        pre[1]=2;

        for(int i=2;i<n;i++)
        {
            if(1LL*nums[i]-nums[i-1]==diff)
            {
                pre[i]=pre[i-1]+1;
            }
            else
            {
                pre[i]=2;
                diff=1LL*nums[i]-nums[i-1];
            }
        }

        diff=1LL*nums[n-2]-nums[n-1];
        last[n-2]=2;

        for(int i=n-3;i>=0;i--)
        {
            if(1LL*nums[i]-nums[i+1]==diff)
            {
                last[i]=last[i+1]+1;
            }
            else
            {
                last[i]=2;
                diff=1LL*nums[i]-nums[i+1];
            }
        }

        int ans=2;

        for(int i=0;i<n;i++)
        {
            int prelen=i==0 ? 0:pre[i-1];
            int postlen=i==n-1 ? 0:last[i+1];

            // Extend only left or right part
            ans=max(ans,prelen+1);
            ans=max(ans,postlen+1);

            if(prelen!=0 && postlen!=0)
            {
                long long gap=1LL*nums[i+1]-nums[i-1];

                // Middle element must be an integer
                if(gap%2!=0) continue;

                long long d=gap/2;

                int left=1;
                int right=1;

                // Check left difference
                if(prelen>1)
                {
                    long long d1=1LL*nums[i-1]-nums[i-2];

                    if(d1==d)
                    {
                        left=prelen;
                    }
                }

                // Check right difference
                if(postlen>1)
                {
                    long long d2=1LL*nums[i+2]-nums[i+1];

                    if(d2==d)
                    {
                        right=postlen;
                    }
                }

                ans=max(ans,left+right+1);
            }
        }

        return ans;
    }
};