// Comments

#include<iostream>
using namespace std;

int main(){

    //Declare variables

    int a = 10;
    int b = 20;

    /*Calculate the sum of a and b and print the result*/

    int sum = a + b;
    cout << "Sum = " << sum << endl;

    return 0;
}

 // Variable
   
    /*int age = 15*/
      // int is data type
      // age is variable_name
      // 15 is value

//  // Basic Data Types
 
 #include <iostream> 
 using namespace std;

 int main (){

    // Integer type
    int age = 20;

    // Floating point type
    float height = 170.5f;

    // Double precision floating point type
    double weight = 60.75;

    // Character type
    char grade = 'A';

    // Boolean type
    bool ispassed = true;

    // Displaying the values
    cout << "Age: " << age << endl;
    cout << "Height: " << height << endl;
    cout << "Weight: " << weight << endl;
    cout << "Grade: " << grade << endl;
    cout << "Passed Exam: " << ispassed << endl;

     return 0;
 }

 // Operation

 #include <iostream>
 using namespace std;

 int main(){
    int seconds;

    cout << " Enter an integer for seconds: ";
    cin >> seconds;

    int minutes = seconds / 60;
    int remainingSeconds = seconds % 60;

    cout << seconds << " seconds is " << minutes << " minutes and " << remainingSeconds << " second " << endl;

    return 0;
 }

 // Exponent Operations
 // The pow(a, b) function can be used to compute a^b. 
 //pow is a function defined in the cmath library.

 #include <iostream>
 #include <cmath>
 using namespace std;

 int main(){

    cout << pow(2.0, 3) << endl;
    cout << pow(4.0, 0.5) << endl;
    cout << pow(2.5, 2) << endl;
    cout << pow(2.5, 2) << endl;

     return 0;
 }


