// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int i=1;
        while(i<=n)
        {
            if(isBadVersion(i))
            {
                if(i==1) return i;
                else 
                {
                    if(isBadVersion(i-1)) return i-1;
                    else return i;
                }
            }
            else
            {
                i=i+2;
            }
        }
        if(isBadVersion(n)) return n;
        return -1;
    }
};