class Solution {
public:
    int nthUglyNumber(int n) {

        int i2=0;
        int i3=0;
        int i5=0;
        if(n==1) return 1;
        vector<int>ug;
        ug.push_back(1);
        n--;
        while(n>0)
        {
            int val2=ug[i2]*2;
            int val3=ug[i3]*3;
            int val5=ug[i5]*5;

            int ugval=min(val2,min(val3,val5));
            ug.push_back(ugval);
            cout<<ugval;
            if(ugval==val2) i2++;
            if(ugval==val3) i3++;
            if(ugval==val5) i5++;
            n--;
          
        }
        return ug.back();
    }
};