class DisjointSet {
    
    public:
    vector<int>parent,size;

    DisjointSet (int n)
    {
        parent.resize(n+1);
        size.resize(n+1,1);
        for(int i=0;i<=n;i++)
        {
            parent[i]=i;
        }
    }

    int finduparent(int node)
    {
        if(parent[node]==node) return node;

        return parent[node]=finduparent(parent[node]);
    }

    void unionbysize(int u,int v)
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
    long long countPairs(int n, vector<vector<int>>& edges) {

        DisjointSet ds(n);

        for( auto it: edges)
        {
            ds.unionbysize(it[0],it[1]);

        }

        vector<int>ss;

        for(int i=0;i<n;i++)
        {
            if(i==ds.finduparent(i)) ss.push_back(ds.size[i]);
        }
        long long ans=0;

        long long sum=0;

        for(int i=0;i<ss.size();i++)
        {
            sum+=ss[i];
        }


        for(int i=0;i<ss.size();i++)
        {
                sum=sum-ss[i];
                ans+= 1LL*ss[i]*(sum);
            

        }
        return ans;
    }
};