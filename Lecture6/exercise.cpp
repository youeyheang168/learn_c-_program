// Ex 1

#include <iostream>
using namespace std;

int main (){

    int Number;

    cout << " Enter the number: ";
    cin >> Number;

    if (Number %2==0){
        cout << Number << " is Even number!" << endl;
    }

    else

    cout << Number << " is Odd number!" << endl;

     return 0;
}

// Ex 2
#include <iostream>
using namespace std;

int main (){

    int score;
    char Grade;

    cout << "Check the Grade:" << Grade << endl;

    cout << "Enter score between 0-100:";
    cin >> score;

    if (score >= 90){
        Grade = 'A';
    }
    else if (score >= 80){
        Grade = 'B';
    }
    else if (score >= 70){
        Grade = 'C';
    }
    else if (score >= 60){
        Grade = 'D';
    }
    else 
       Grade = 'F';

    cout << score << ":" << Grade << endl;

    return 0;
}


// Ex 3

#include <iostream>
using namespace std;

int main (){

    int MonthNumber;

    cout << "Please enter the month as a number (1-12):";
    cin >> MonthNumber;

    if (MonthNumber == 1){
        cout << "January";
    }
    else if (MonthNumber == 2){
        cout << "February";
    }
    else if (MonthNumber == 3){
        cout << "March";
    }
    else if (MonthNumber == 4){
        cout << "April";
    }
    else if (MonthNumber == 5){
        cout << "May";
    }
    else if (MonthNumber == 6){
        cout << "June";
    }
    else if (MonthNumber == 7){
        cout << "July";
    }
    else if (MonthNumber == 8){
        cout << "August";
    }
    else if (MonthNumber == 9){
        cout << "September";
    }
    else if (MonthNumber == 10){
        cout << "October";
    }
    else if (MonthNumber == 11){
        cout << "November";
    }
    else if (MonthNumber == 12){
        cout << "December";
    }
    else
    {
        cout << "Invalid month!";
    }

    return 0;
}



