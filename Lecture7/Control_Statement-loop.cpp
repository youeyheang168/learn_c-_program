// Introduction to loop

#include<iostream>
using namespace std;

int main(){

    int count = 0;

    while (count < 100)
    {
        cout << "Welcome to C++!\n";
        count++;
    }

    return 0;
}

// The while Loop

#include <iostream>
using namespace std;

int main(){

    int sum = 0, i = 1;

    while (i < 10)
    {
        sum = sum + i;
        i++;
    }

    cout << "Sum= " << sum << endl;

    return 0;
}

// The while loop example

#include <iostream>
using namespace std;

int main (){

    int i = 1;

    while ( i <= 5 ){
        cout << i << " ";
        ++i;
    }

     return 0;
}

// The do-while Loop

#include <iostream>
using namespace std;

int main (){
    int i = 1;
    do {
        cout << i << " ";
        ++i;
    }
    while ( i <= 5 );

    return 0;
}

#include <iostream>
using namespace std;

int main (){
    int i = 5;
    do {
        cout << i << " ";
        --i;
    }
    while ( i >= 1 );

    return 0;
}



#include <iostream>
using namespace std;
int main (){

    int number;

do
{
    cout << "Enter a positive number: ";
    cin >> number;
} while (number <= 0);

return 0;
}

// Example

#include <iostream>
using namespace std;

int main (){

    int a = 10;

    do {
        cout << "Value of a:" << a << endl;
        a = a + 1;
    } 
    while ( a < 20 );

    return 0;
}

#include <iostream>
using namespace std;

int main (){

    int i = 1;

    do {
        cout << "Hello World\n";

        i = i + 1;
       } 

    while (i<=5);

     return 0;

}

#include <iostream>
using namespace std;

int main (){ 

    int i = 1;
    do {
        cout << i << endl;
        i = i + 1;
    }

    while (i<=10);
 
    return 0;
}
