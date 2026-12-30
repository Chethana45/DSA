class Solution {
public:
    double r, x, y;

    Solution(double radius, double x_center, double y_center) {
        r = radius;
        x = x_center;
        y = y_center;
    }

    vector<double> randPoint() {
        double a = (double)rand() / RAND_MAX;
        double b = (double)rand() / RAND_MAX;

        double radius = r * sqrt(a);
        double angle = 2 * 3.141592653589793 * b;

        double x1 = x + radius * cos(angle);
        double y1 = y + radius * sin(angle);

        return {x1, y1};
    }
};