class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int>dif(n,0);
        long long sum=0;
        for(int i=0;i<nums.size();i++)
        {
            sum+=nums[i];
        }
        long long ls=sum;
        long long ss=0;
        for(int i=0;i<n;i++)
        {
            long long ab;
            ls=ls-nums[i];
            ss=ss+nums[i];
            if(i==n-1)  ab=abs((int)((ss)/(i+1)));
            else
            {
                
               ab=abs((int)((ls)/(n-1-i))-(int)((ss)/(i+1)));

            }
            
            dif[i]=ab;
        }
        int ind=-1;
        int val=INT_MAX;
        for(int i=0;i<n;i++)
        {
            if(dif[i]<val)
            {
                ind=i;
                val=dif[i];
            }
        }

       return ind; 
    }
};