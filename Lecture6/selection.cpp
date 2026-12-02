// Selection

#include <iostream>
using namespace std;

int main (){ 
    double radius, area;
    const double PI = 3.14;

    cout << " Enter Radius: ";
    cin >> radius;

    if (radius < 0 ){
        cout << "Incorrect input" << endl;
    }
    else {
        area = radius * radius * PI;
        cout << " The area for the circle of radius " << radius << " is " << area << endl;
    }
       return 0;
}
