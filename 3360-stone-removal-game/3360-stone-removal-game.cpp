class Solution {
public:
    bool canAliceWin(int n) {
        int st=n;
        bool turn=true;
        int pre=10;
        while(st>0)
        {
            if(turn)
            {
                if(st>=pre)
                {
                    st=st-pre;
                    turn=false;
                }
                else
                {
                    return false;
                }
               
                
            }
            else
            {
              if(st>=pre)
                {
                    st=st-pre;
                    turn=true;
                }
                else
                {
                    return true;
                }    
            }
            pre=pre-1;
        }
       if(turn) return false;
        return true;
        
    }
};