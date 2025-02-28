#include <iostream>
#include<cmath>
using namespace std;
struct Point {
    int x;
    int y;
};

inline double distance(Point a, Point b, Point c) {
    int abx = a.x - b.x;
    int aby = a.y - b.y;
    int acx = a.x - c.x;
    int acy = a.y - c.y;
    int bcx = b.x - c.x;
    int bcy = b.y - c.y;

    return min(min(sqrt(abx * abx + aby * aby), sqrt(acx * acx + acy * acy)), sqrt(bcx * bcx + bcy * bcy));
}

int main()
{
	cout<<"Name: Birashalynee Suthahar\n";
	cout<<"Roll No.: 31\n";
	cout<<"Register No.: 20220031\n \n";
	
    Point a{},b{},c{};

    cout << "Enter the coordinates of the triangle: \n";
    cin >> a.x >> a.y;
    cin >> b.x >> b.y;
    cin >> c.x >> c.y;

    cout << "Minimum distance = " << distance(a,b,c);
}