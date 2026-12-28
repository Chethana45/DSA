class Solution {
public:
    int getImportance(vector<Employee*> employees, int id) {
        for(auto e : employees) {
            if(e->id == id) {
                int ans = e->importance;

                for(int sub : e->subordinates)
                    ans += getImportance(employees, sub);

                return ans;
            }
        }
        return 0;
    }
};