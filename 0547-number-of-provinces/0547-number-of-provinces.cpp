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
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        DisjointSet  ds(n);
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(isConnected[i][j]==1)
                {
                    ds.unionbysize(i,j);
                }
            }
        }

        int cnt=0;

        for(int i=0;i<n;i++)
        {
            if(ds.finduparent(i)==i)
            {
                cnt++;
            }
        }

        return cnt;
    }
};