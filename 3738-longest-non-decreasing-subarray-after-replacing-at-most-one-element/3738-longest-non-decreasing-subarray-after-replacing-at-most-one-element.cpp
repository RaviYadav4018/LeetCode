class Solution {
public:
    int longestSubarray(vector<int>& nums)
    {
       int n=nums.size();
        vector<int>pre(n,1),last(n,1);
        int len=1;
        for(int i=1;i<n;i++)
        {
            if(nums[i]>=nums[i-1]) 
            {
                len++;
                pre[i]=len;
            }
            else
            {
                len=1;
                pre[i]=1;
            }
        }
            len=1;
        for(int i=n-2;i>=0;i--)
        {
             if(nums[i]<=nums[i+1]) 
            {
                len++;
                last[i]=len;
            }
            else
            {
                len=1;
                last[i]=1;
            }
            
        }
        int ans=-1;

        for(int i=0;i<n;i++)
        {
            int prelen= i==0 ? 0:pre[i-1];
            int postlen= i==n-1 ? 0:last[i+1];

            if(prelen!=0&& postlen!=0)
            {
                if(nums[i-1]<=nums[i+1])
                {
                    ans=max(ans,prelen+postlen+1);
                }
                else 
                {
                    ans=max(ans,prelen+1);
                    ans=max(ans,postlen+1);
                }
            }
            else if(prelen!=0)
            {
                ans=max(ans,prelen+1);
            }
            else if(postlen!=0)
            {
                 ans=max(ans,postlen+1);

            }
            else
            {
                ans=max(ans,1);
            }
        }

        return ans;
    }
};