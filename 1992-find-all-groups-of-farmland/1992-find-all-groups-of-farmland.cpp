class Solution {
public:
    void findland(int i,int j, int &r1,int &r2,int &c1,int &c2,vector<vector<int>>& land,vector<vector<int>>& vist, vector<int>&delr, vector<int>&delc)
    {
        int m=land.size();
        int n=land[0].size();
     for(int k=0;k<4;k++)
     {
        int nrow=i+delr[k];
        int ncol=j+delc[k];

        if(nrow>=0&&nrow<m&&ncol>=0&&ncol<n&&land[nrow][ncol]==1&&vist[nrow][ncol]==-1)
        {
            vist[nrow][ncol]=1;
           r1 = min(r1, nrow);
            r2 = max(r2, nrow);
            c1 = min(c1, ncol);
            c2 = max(c2, ncol);

            findland(nrow,ncol,r1,r2,c1,c2,land,vist,delr,delc);
        }

     }



    }


    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int m=land.size();
        int n=land[0].size();

        vector<vector<int>>vist(m,vector<int>(n,-1));

        vector<vector<int>>res;

        int r1=-1;
        int r2=-1;
        int c1=-1;
        int c2=-1;

        vector<int>delr={0,0,1,-1};
        vector<int>delc={1,-1,0,0};

        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(land[i][j]==1 && vist[i][j]==-1)
                {
                    r1=r2=i;
                    c1=c2=j;
                    vist[i][j]=1;
                    findland(i,j,r1,r2,c1,c2,land,vist,delr,delc);
                    if(r1!=-1 && r2!=-1 && c1!=-1 && c2!=-1)
                    {
                        res.push_back({r1,c1,r2,c2});

                    }
                }

            }
        }
        return res;
        
    }
};