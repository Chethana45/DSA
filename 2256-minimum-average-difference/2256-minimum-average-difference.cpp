class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum=0;
        int n= nums.size();
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        long long left=0;
        long long ans=0;
        long long mini= LLONG_MAX;
        for(int i=0;i<nums.size();i++){
            left+=nums[i];
            sum-=nums[i];
            int a = left/(i+1);
            int b= (i==n-1)?0:sum/(n-i-1);
            if(abs(a-b)<mini){
                mini=abs(a-b);
                ans=i;
            }
        }
       return ans; 
    }
};