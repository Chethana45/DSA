class NestedIterator {
public:
    vector<int> ans;
    int index = 0;

    void flatten(vector<NestedInteger>& nestedList) {
        for (int i = 0; i < nestedList.size(); i++) {
            if (nestedList[i].isInteger()) {
                ans.push_back(nestedList[i].getInteger());
            } 
            else {
                flatten(nestedList[i].getList());
            }
        }
    }

    NestedIterator(vector<NestedInteger>& nestedList) {
        flatten(nestedList);
    }

    int next() {
        return ans[index++];
    }

    bool hasNext() {
        return index < ans.size();
    }
};