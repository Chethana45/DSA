class Solution {
public:
    double trimMean(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int n= arr.size();
        int remove = n*0.05;
        vector<int> ans;
        int sum=0;
        for(int i=remove;i<arr.size()-remove;i++){
sum+=arr[i];
        }
        return (double)sum/(n-2*remove);
    }
};