// if Statements

#include <iostream>
using namespace std;

int main (){

    double radius = 2.3;
    double area;
    const double PI = 3.14;

    if ( radius >= 0 )
    {
     area = radius * radius * PI;
     cout << " The area for the circle of " << " radius " << radius << " is " << area;
    }
       return 0;
}

#include <iostream>
using namespace std;

int main(){ 

    int i;

    cout << "Enter i: ";
    cin >> i;

    if ( i > 0 ){

        cout << " i is positive " << endl;
    }
     return 0;
}

#include <iostream>
using namespace std;

int main (){

    int number;
    
    cout << " Enter an integer: ";
    cin >> number; 

    if (number %5 == 0)
      cout << "HiFive" << endl;

    if (number %2 == 0)  
      cout << "HiEven" << endl;
     return 0;
}

// Two way if-else statements
// Nested if and multi-way if-else statements

#include<iostream>
using namespace std;

int main (){ 

    int i, j, k;

    cout << "Enter i :";
    cin >> i;

    cout << "Enter j:";
    cin >> j;

    cout << "Enter k:";
    cin >> k;

    if ( i > k ){
        if ( j > k )
        cout << " i and j are greater than k" << endl;
    }
    else
        cout << " i is less than or equal to k" << endl;

    return 0;
}

#include <iostream>
using namespace std;

int main(){ 

    int score;

    cout << " Enter score: ";
    cin >> score;

    if (score >= 90.0)
    cout << "Grade is A";

    else if (score >= 80.0)
    cout << "Grade is B";

    else if(score >= 70.0)
    cout << "Grade is C";

    else if(score >= 60.0)
    cout << "Grade is D";

    else
    cout << "Grade is F";
     
    return 0;
}

// switch Statements

#include <iostream>
using namespace std;

int main() {
    char grade;

    cout << "Enter your grade (A, B, C, D, F): ";
    cin >> grade;

    switch (grade) {
        case 'A':
            cout << "Excellent!" << endl;
            break;
        case 'B':
            cout << "Good job!" << endl;
            break;
        case 'C':
        case 'D':
            cout << "You passed." << endl;
            break;
        case 'F':
            cout << "Try again." << endl;
            break;
        default:
            cout << "Invalid grade" << endl;
            break;
    }
    return 0;
}