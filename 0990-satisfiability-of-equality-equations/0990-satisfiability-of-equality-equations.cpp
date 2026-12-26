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
    bool equationsPossible(vector<string>& equations) {
         int n=equations.size();
        DisjointSet ds(26);

        for(auto it : equations)
        {
            int r1= ds.finduparent(it[0]-'a');
            int r2=ds.finduparent(it[3]-'a');

            
             if(r1!=r2 && it[1]=='=')
            {
                ds.unionbysize(r1,r2);
            }

        }

        for(auto it : equations)
        {
            int r1= ds.finduparent(it[0]-'a');
            int r2=ds.finduparent(it[3]-'a');

            if(r1==r2&& it[1]=='!')
            {
                return false;

            }
          

        }
        return true;
    }
};