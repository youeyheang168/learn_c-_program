// Variables and Data Type
//The Syntax: datatype variableName;

#include <iostream>
using namespace std;
int main(){

    int x = 12; //integer
    char c = 'A'; //char
    string day = "Monday";  //string
    double d = 5.2; //Double
    float a = 2.3f; // Floating
    bool b = true; //Boolean

    cout << "integer:\t" << x << endl;
    cout << "char:\t\t" << c << endl;
    cout << "string:\t\t" << day << endl;
    cout << "Double:\t\t" << d << endl;
    cout << "Floating:\t" << a << endl;
    cout << "Boolen:\t" << b << endl;

    return 0;
}

// Named Constants
// const datatype CONSTANTNAME = value;

#include <iostream>
using namespace std;
int main (){
    const double PI = 3.14159;
    double radius;

    cout << "Enter a radius:";
    cin >> radius;

    double area = radius * radius * PI;

    cout << "The area is";
    cout << area << endl;

    return 0;
}