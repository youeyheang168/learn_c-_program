//Hello World!

#include <iostream>
using namespace std;

int main(){
    cout << "Hello World!" << endl;
    return 0;
}

//Learn simple code
// 1.Standard Output Stream -- cout

#include <iostream>
using namespace std;
int main (){
    cout << "My name is Tida" << endl;
    cout << 39 << endl;
    cout << true << endl;
    cout << 56.8 << endl;
    cout << 'A' << endl;
    return 0;
}

// 2.Standard Input Stream -cin

#include <iostream>
using namespace std;
int main(){
    int age;
    cout << "Enter your age: ";
    cin >> age;
    cout << "You entered: " << age << endl;
   
     return 0;
}

#include <iostream>
using namespace std;

int main(){
    int a, b, sum;

    cout <<"Enter first number: " ;
    cin >> a;

    cout << "Enter second number: ";
    cin >> b;

    sum = a + b;

    cout << "The sum of the two number is " << sum << endl;

  return 0;
}
