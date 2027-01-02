class Solution {
public:
    int secondHighest(string s) {
        vector<bool> f(10,0);

        for(char &i:s)
            if(isdigit(i)) f[i-'0']=1;

        bool flag=0;
        for(int i=9;i>=0;i--){
            if(flag && f[i]==1) return i;
            if(!flag && f[i]==1) flag=1;
        }

        return -1;
    }
};