class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;
        for(int i=0;i<nums.size();i++){
            int largest=nums[i];
            int smallest=nums[i];
            for(int j=i;j<nums.size();j++){
                if(nums[j]>largest)largest=nums[j];
                if(nums[j]<smallest)smallest=nums[j];
                ans+=largest-smallest;
            }
        }
        return ans;
        
    }
};