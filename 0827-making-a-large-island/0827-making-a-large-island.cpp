class DisjointSet{
    
    public:
    vector<int>parent,rank,size;
     DisjointSet(int n)
     {
        parent.resize(n+1);
        rank.resize(n+1,0);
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
     void unionbyrank(int u,int v)
     {
        int ulp_u=finduparent(u);
        int ulp_v=finduparent(v);
        if(ulp_u==ulp_v) return;

        if(size[ulp_u]<size[ulp_v])
        {
            parent[ulp_u]=ulp_v;
        }
        else if(size[ulp_u]>size[ulp_v])
        {
             parent[ulp_v]=ulp_u;
        }
        else
        {
             parent[ulp_v]=ulp_u;
             rank[ulp_u]++;
        }
     }
     void unionbysize(int u,int v)
     {
        int ulp_u=finduparent(u);
        int ulp_v=finduparent(v);
        if(ulp_u==ulp_v) return;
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
    int largestIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        DisjointSet ds(n*n);

         for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j]==1)
                {
                    vector<int>dr={-1,0,1,0};
                    vector<int>dc={0,1,0,-1};
                    for(int ind=0;ind<4;ind++)
                    {
                        int nrow=i+dr[ind];
                        int ncol=j+dc[ind];
                        if(nrow>=0 && ncol>=0 && nrow<n && ncol<n && grid[nrow][ncol]==1)
                        {
                            int node=i*n+j;
                            int adjnode=nrow*n+ncol;
                            if(ds.finduparent(node)!=ds.finduparent(adjnode))
                            {
                                ds.unionbysize(node,adjnode);
                            }
                        }
                    }
                }
            }
        }
        int mx=-1;
      
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                  set<int>par;
                if(grid[i][j]==0)
                {
                    vector<int>dr={-1,0,1,0};
                    vector<int>dc={0,1,0,-1};
                    for(int ind=0;ind<4;ind++)
                    {
                        int nrow=i+dr[ind];
                        int ncol=j+dc[ind];
                        if(nrow>=0 && ncol>=0 && nrow<n && ncol<n && grid[nrow][ncol]==1)
                        {
                            int node=i*n+j;
                            int adjnode=nrow*n+ncol;
                            if(ds.finduparent(node)!=ds.finduparent(adjnode))
                            {
                                par.insert(ds.finduparent(adjnode));
                            }
                        }
                    }
                }
               int len=0;
               for(auto it:par)
               {
                len+=ds.size[it];
               }
               mx=max(mx,len+1);
            }
        }

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                int node=i*n+j;
                if(ds.finduparent(node)==node)
                {
                    mx=max(mx,ds.size[node]);
                }
            }
        }
       return mx;
        
    }
};