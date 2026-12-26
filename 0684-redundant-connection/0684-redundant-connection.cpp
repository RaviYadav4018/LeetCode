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
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        

        int n= edges.size();
        DisjointSet ds(n);
        set<int>st;
        vector<int>ans;
        for(auto &p:edges)
        {
            int r1=ds.finduparent(p[0]);
            int r2=ds.finduparent(p[1]);
            if(r1==r2)
            {
                st.insert(p[0]);
                st.insert(p[1]);
            }
            else
            {
                ds.unionbysize(r1,r2);
            }
        }
        for(auto it : st)
        {
            ans.push_back(it);
        }
        return ans;
    }
};