class Solution {
public:
    int secondHighest(string s) {
        int ans=-1;
        vector<int>dig(10,0);
        for(char c:s){
            int x=c-'0';
            if(x>=0 && x<=9)dig[x]++;
        }
        bool flag=true;
        for(int i=9;i>=0;i--){
            if(dig[i]>0){
                if(flag){
                    flag=0;
                    continue;
                    
                }
                else return i;
            }
        }
        return ans;
    }
};