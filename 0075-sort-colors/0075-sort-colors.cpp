class Solution {
public:
    void sortColors(vector<int>& nums) {
       int n=nums.size();
    vector<int> ans;
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
        if(nums[j]>nums[j+1]){
            swap(nums[j],nums[j+1]);
        }
    }
    }
    }
    
};