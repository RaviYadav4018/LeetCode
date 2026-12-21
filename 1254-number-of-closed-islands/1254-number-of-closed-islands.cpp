class DisjointSet{

    public:
    vector<int>parent,size;

    DisjointSet(int n)
    {
        parent.resize(n+1);
        size.resize(n+1,1);
        for(int i=0;i<=n;i++)
        {
            parent[i]=i;
        }
    }

    int finduparent(int x)
    {
        if(parent[x]==x) return x;

        return parent[x]=finduparent(parent[x]);
    }

    void unionbysize(int u ,int v)
    {
        int ulp_u=finduparent(u);
        int ulp_v=finduparent(v);

        if(ulp_u==ulp_v) return ;

        if(size[ulp_u]<size[ulp_v])
        {
            parent[ulp_u]=ulp_v;
            size[ulp_v]+=size[ulp_u];
        }
        else
        {
            parent[ulp_v]=ulp_u;
            size[ulp_u]+=size[ulp_v];

        }
    }
};

class Solution {
public:
    int closedIsland(vector<vector<int>>& grid) {

        int n=grid.size();
        int m=grid[0].size();
        unordered_map<int,bool>mpp;

        DisjointSet ds(n*m);

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]==0)
                {
                    
                    vector<int>dr={-1,0,1,0};
                    vector<int>dc={0,1,0,-1};

                    for(int ind=0;ind<4;ind++)
                    {
                        int nrow=i+dr[ind];
                        int ncol=j+dc[ind];

                        if(nrow>=0 && ncol>=0 && nrow<n && ncol<m && grid[nrow][ncol]==0)
                        {
                            int node=ds.finduparent(i*m+j);
                            int adjnode=ds.finduparent(nrow*m+ncol);

                            if(node!=adjnode)
                            {
                                ds.unionbysize(node,adjnode);

                            }
                        }
                    }
                }
            }
        }
          for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]==0 &&
                   (i==0 || i==n-1 || j==0 || j==m-1))
                {
                    int p=ds.finduparent(i*m+j);

                    mpp[p]=true;
                }
            }
        }

        int cnt=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]==0 && ds.finduparent(i*m+j)==(i*m+j))
                {
                    if(!mpp[i*m+j]) cnt++;
                    
                }
            }
        }
        return cnt;
    }
};