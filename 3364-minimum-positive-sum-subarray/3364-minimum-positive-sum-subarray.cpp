class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {


       int minsum=INT_MAX;
       int count=0;
       while(count<=r-l)
       {
       
        int tsum=0;
        for(int i=0;i<l+count;i++)
        {
          tsum+=nums[i];
        }
        if(tsum>0)
        {
           minsum=min(tsum,minsum);
        }
        
        int j=l+count;
        int k=0;
        while(j<nums.size())
        {
            tsum-=nums[k];
            tsum+=nums[j];
            j++;
            k++;
          if(tsum>0)
        {
           minsum=min(tsum,minsum);
        }
        }
         count++;
       }

     if(minsum==INT_MAX) return -1;
      return minsum;
        
    }
};