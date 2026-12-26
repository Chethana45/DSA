class Solution {
public:
    bool canMeasureWater(int x, int y, int z) {
        if (z > x + y) return false;
        return z % gcd(x, y) == 0;
    }
};