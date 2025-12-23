class Solution {
public:
    int mySqrt(int x) {
        if(x==0){return 0;}
        else
        {
            if(x>=2147395600){return 46340;}
            else
            {
                int a=1;
                while(a*a<=x)
                {
                    a++;
                }
                return a-1;
            } 
        }
    }
};