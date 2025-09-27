#include <iostream>
#include <cmath>
using namespace std;

// Function to calculate the area of a triangle given its side lengths
double calculateTriangleArea(double a, double b, double c) {
    double s = (a + b + c) / 2;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

// Function to find the maximum area among the triangles formed by the four numbers
double maxTriangleArea(double a, double b, double c, double d) {
    double maxArea = 0.0;

    // Calculate the areas of all possible triangles
    double area1 = calculateTriangleArea(a, b, c);
    double area2 = calculateTriangleArea(a, b, d);
    double area3 = calculateTriangleArea(a, c, d);
    double area4 = calculateTriangleArea(b, c, d);

    // Find the maximum area among the calculated areas
    maxArea = max(area1, max(area2, max(area3, area4)));

    return maxArea;
}

int main() {
    // Input four numbers
    double a, b, c, d;

    cin >> a >> b >> c >> d;

    // Calculate the area of the largest triangle among the four numbers
    double largestTriangleArea = maxTriangleArea(a, b, c, d);

    // Output the result
    cout << largestTriangleArea << endl;

    return 0;
}
