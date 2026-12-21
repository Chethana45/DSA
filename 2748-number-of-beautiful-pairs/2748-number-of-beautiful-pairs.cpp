class Solution {
public:
    int countBeautifulPairs(vector<int>& nums) {
        int n=nums.size();
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
               int first=nums[i];
               while(first>=10){
                first/=10;

               }
               int last= nums[j]%10;
               if(__gcd(first,last)==1){
                count++;
               }
            }
        }
        return count;
    }
};