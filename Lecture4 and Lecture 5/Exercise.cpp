// Ex 1

#include <iostream>
using namespace std;

int main (){

    float pi = 3.14;
    float radius = 5;

    float C = 2 * radius * radius;
    float A = pi * radius * radius;

    cout << "R: " << radius << endl;
    cout << "C: " << C << endl;
    cout << "A: " << A << endl;

     return 0;
}

// Ex 2

#include <iostream>
using namespace std;

int main (){

    int a = 50;
    int b = 30;

    cout << "Before swapping: a = " << a << ", b = " << b << endl;
    
    int temp = a;
    a = b;
    b = temp;

    cout << "After swapping: a = " << a << ", b = " << b << endl;

    return 0;
}

#include <iostream>
using namespace std;

int main (){ 

    int a = 10;
    int b = 4;
    int c = 3;
    float x = 2.5;
    float y = 1.5;

    // Calculate

    a + b * c;
    ( a + b ) * c;
    a / b;
    a % b;
    x + y * c;
    ( x + y ) / c;
    a + (int)x % b;
    x / y + a - c * b;

    cout << "1. a + b * c = " << a + b * c << endl;
    cout << "2. ( a + b ) * c = " << ( a + b ) * c << endl;
    cout << "3. a / b = " << a / b << endl;
    cout << "4. a % b = " << a % b << endl;
    cout << "5.  x + y * c = " <<  x + y * c << endl;
    cout << "6. ( x + y ) / c = " <<  ( x + y ) / c << endl;
    cout << "7. a + (int)x % b = " << a + (int)x % b << endl;
    cout << "8.x / y + a - c * b = " << x / y + a - c * b << endl;

    return 0;
}

// Ex 1

#include <iostream>
#include <cmath>
using namespace std;

int main (){ 

    double x1, y1;
    int x2, y2;

    cout << " Enter x1 and y1: ";
    cin >> x1 >> y1;

    cout << " Enter x2 and y2: ";
    cin >> x2 >> y2;

    double distance = pow(pow(x2 -x1, 2) + pow(y2 -y1, 2), 0.5);

    cout << " The distance between the two point is " << distance << endl;

    return 0;
}

// Ex 2

#include <iostream>
#include <cmath>
using namespace std;

int main (){

    double side;

    cout << "Enter the side:";
    cin >> side;

    double Area = ( 3 * sqrt(3.0) / 2) * pow(side, 2);

    cout << "The area of the hexagon is " << Area << endl;

     return 0;
}

// Ex 3

#include <iostream>
#include <cmath>
using namespace std;

int main (){ 

    double x[] = {2.5, 5.0, 1.2, 2.4, 3.6};
    double y[] = {1.2, 2.4, 3.6, 5.0, 2.5};
    
   cout << "x\ty\tpow(x, y)" << endl;

   for (int i = 0; i<5; i++){

    cout << x[i] << "\t" << y[i] << "\t";
    cout << pow (x[i], y[i]) << endl; 

   }

 return 0;
}
