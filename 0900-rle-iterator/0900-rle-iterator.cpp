class RLEIterator {
public:
    vector<int> arr;
    int index = 0;

    RLEIterator(vector<int>& encoding) {
        arr = encoding;
    }

    int next(int n) {
        while (index < arr.size() && n > arr[index]) {
            n -= arr[index];
            index += 2;
        }

        if (index >= arr.size())
            return -1;

        arr[index] -= n;

        return arr[index + 1];
    }
};