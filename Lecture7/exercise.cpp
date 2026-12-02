// Ex 1

#include <iostream>
using namespace std;

int main (){

    int i = 5;
    int j = 1;

 while (j < 10)
 {
    cout << i << " * " << j << " = " << i*j << endl;
    j = j + 1;
 }

   return 0;
}

// Ex 2

#include <iostream>
using namespace std;

int main (){

    int basevalue;
    int valueofpower;
    int i = 1;
    long long result = 1; 

    cout << " Enter the Base Values:";
    cin >> basevalue;

    cout << " Enter the Value of power:";
    cin >> valueofpower;

    while ( i <= valueofpower){

        result = result * basevalue;
        i++;
       }

       cout << basevalue << "^" << valueofpower << "=" << result << endl;

       return 0;
}