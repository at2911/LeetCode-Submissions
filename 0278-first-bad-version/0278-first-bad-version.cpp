// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int ans=0;
        int s=1;
        int e=n;
        int guess=s+(e-s)/2;
        while(s<=e){
            if(!isBadVersion(guess)){
                s=guess+1;
            }
            else {
                ans=guess;
                e=guess-1;
            }
            guess=s+(e-s)/2;
        }
        return ans;
    }
};