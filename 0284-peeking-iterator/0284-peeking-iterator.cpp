class PeekingIterator : public Iterator {
    int nextVal;
    bool hasNextVal;

public:
    PeekingIterator(const vector<int>& nums) : Iterator(nums) {
        hasNextVal = Iterator::hasNext();
        if(hasNextVal) nextVal = Iterator::next();
    }

    int peek() {
        return nextVal;
    }

    int next() {
        int ans = nextVal;
        hasNextVal = Iterator::hasNext();
        if(hasNextVal) nextVal = Iterator::next();
        return ans;
    }

    bool hasNext() const {
        return hasNextVal;
    }
};