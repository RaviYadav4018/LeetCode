class Solution {
public:
    int minLights(vector<int>& lights) {

        int n=lights.size();
        vector<int>lig(n+1,0);
        

       
        for(int i=0;i<n;i++)
        {
            if(lights[i]>0)
            {
                int st=max(0,i-lights[i]);
                int end=min(n-1,i+lights[i]);

                lig[st]++;
                //
                lig[end+1]--;
            }
        }
        int sum=0;
        for(int i=0;i<=n;i++)
        {
           sum+=lig[i];
           lig[i]=sum;
        }

        int cnt=0;
        int i=0;
        while(i<n)
        {
            if(lig[i]>0) {
                i++;
            }
            else
            {
                cnt++;
                i=i+3;
            }
        }

       return cnt; 
        
    }
};