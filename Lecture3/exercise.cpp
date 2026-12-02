// Ex 1
#include <iostream>
using namespace std;
int main (){
    double fahrenheit, celsius;

    cout << "Enter a degree is Celsius:";
    cin >> celsius;
    
    fahrenheit = ( 9 / 5 )* celsius + 32;
    
    cout << celsius << " Celsius is " << fahrenheit << " Fahrenheit" << endl;

    return 0;
}

// Ex 2

#include <iostream>
using namespace std;
int main (){
    const double PI = 3.14159;
    double area, radius, volume, length;
    cout << "Enter the radius and length of a cylinder:\n";
    cin >> radius >> length;

    area = radius * radius * PI;
    volume = area * length;

    cout << "The area is " << area << endl;
    cout << "The volume is " << volume << endl;

    return 0;
}

// Ex 3
#include <iostream>
using namespace std;
int main (){

    double feet, meters;

    cout << " Enter a value for feet:\n ";
    cin >> feet;

    meters = feet * 0.305;

    cout << feet << " feet is " << meters << " meters " << endl;
    
    return 0;
}