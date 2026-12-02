// Ex 1 : Score Check
// Use if only

#include <iostream>
using namespace std;

int main(){

    int score;

    cout << " Enter a score: ";
    cin >> score;

    if( score >= 90){
        cout << "Excellent"; 
    }

    if( score >= 75 && score < 90){
        cout << "Good";
    }

    if ( score >= 50 && score <75){
        cout << "Pass";
    }

    if ( score < 50){
        cout << "Fail";
    }

     return 0;
}

// Ex 2 : Student Scholarship Check
// Use if else

#include <iostream>
#include <string>
using namespace std;

int main ()
{    
    int score;
    int attendance;
    string behavior;

    cout << "Enter score:";
    cin >> score;

    cout <<"Enter attendance:";
    cin >> attendance;

    cout << "Enter behavior:";
    cin >> behavior; 

    if ( score >= 90){
        if ( attendance >= 80){
            if ( behavior == "good"){
                cout << "Full Scholarship";
        }
        else {
            cout << "Scholarship denied because of behavior";
        }
    } 
    else {
        cout << "Scholarship denied because of attendance";
    }
    
  }

  else if (score >=75){
    if ( attendance >= 85){
        if (behavior == "good"){
            cout << "Half scholarship";
        }
        else {
            cout << "Scholarship denied because of behavior";
        }
    }
    else{
        cout << "No scholarship";
    }
  
    


  }

  else {
    cout << "No scholarship";
  }







    return 0;
}



