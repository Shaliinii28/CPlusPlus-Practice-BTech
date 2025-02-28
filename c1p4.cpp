#include <iostream>
#include <cmath>
using namespace std;

class Triangle {
private:
    float a{}, b{}, c{};

public:
    Triangle() = default;

    bool isValid() const {
        return (a + b > c) && (a + c > b) && (b + c > a) && a > 0 && b > 0 && c > 0;
    }

    float getArea() const
    {
        float s = (a + b + c) / 2;
        return sqrt(s * (s - a) * (s - b) * (s - c));
    }

    void print() const
    {
        cout << "1st Side : " << a << "\n2nd Side : " << b << "\n3rd Side : " << c << endl;
    }

    friend istream &operator>>(istream &is, Triangle &triangle) {
        is >> triangle.a >> triangle.b >> triangle.c;
        return is;
    }
} ;
int main()
{
	cout<<"Name: Birashalynee Suthahar\n";
	cout<<"Roll No.: 31\n";
	cout<<"Register No.: 20220031\n \n";
	
    Triangle triangle = Triangle();

    cout << "Enter the sides of the triangle: \n";
    cin >> triangle;

    triangle.print();

    if(!triangle.isValid())
        cout << "Invalid Triangle";
    else
        cout << "The triangle is valid and the area of the triangle = " << triangle.getArea();

    return 0;
	}