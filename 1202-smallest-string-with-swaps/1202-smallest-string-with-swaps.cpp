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
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();

        DisjointSet ds(n);

        for(auto &p : pairs)
        {
            ds.unionbysize(p[0],p[1]);
        }

        unordered_map<int,vector<int>>mpp;

        for(int i=0;i<n;i++)
        {
            int root=ds.finduparent(i);
            mpp[root].push_back(i);
        }

        for( auto &[root,indices] : mpp)
        {
            string chars;

            for(int i=0;i<indices.size();i++)
            {
                chars+=s[indices[i]];
            }

            sort(chars.begin(),chars.end());

            for(int i=0;i<chars.size();i++)
            {
                int idx=indices[i];
                s[idx]=chars[i];
            }
        }
      return s;  
    }
};