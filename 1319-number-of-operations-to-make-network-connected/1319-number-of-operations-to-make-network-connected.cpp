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
    int makeConnected(int n, vector<vector<int>>& connections) {
        DisjointSet ds(n);
        int extra=0;
        for(auto it:connections)
        {
               int i=it[0];
               int j=it[1];
                    int n1=ds.finduparent(i);
                    int n2=ds.finduparent(j);
                    if(n1==n2) extra++;
                    else
                    {
                        ds.unionbysize(n1,n2);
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
        int ans=cnt-1-extra;
        if(ans>0) return -1;
        return cnt-1;
       
        
    }
};