class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {

       vector<int> arr;
       set<int> s(nums.begin(),nums.end());
       int count=0;
       for(int i=1;i<=nums.size();i++){
        if(s.count(i)==0){
            arr.push_back(i);
        }
       }
return arr;
    }
};