// Ex 1
#include <iostream>
using namespace std;
int main (){

    cout << "Print a welcome text in a seperate line:\n";
    cout << "First time to practice C++\n";
    cout <<"\t\tFE, Telecom & Electronic Department\n";
    cout <<"\t\t\t\tComputer programming with C++\n";
 
     return 0;
}

//Ex 2
#include <iostream>
using namespace std;
int main(){
    cout <<"My friend Information:\n";
    cout <<"---------------------------------------------\n";
    cout <<"My friend name :\t\tTida\n";
    cout <<"The Gender is:\t\t\tF\n";
    cout <<"Date of birth:\t\t\t2009\n";
    cout <<"Place of birth is:\t\tSiem Reap\n";
    cout <<"GPA is\t\t\t\t4.69";
    
    return 0;
}

// Ex 3
#include <iostream>
using namespace std;
int main(){

    double Total, Different;
    double num1 = 123.456;
    double num2 = 76.543;

    Total = num1 + num2;
    Different = num1 - num2;
    
    cout <<" Total: "<< num1 << "+" << num2 <<"=" << Total << endl;
    cout <<" Different:" << num1 << "-" << num2 <<"=" << Different << endl;

    return 0;
}

// Ex 4
#include <iostream>
using namespace std;
 int main(){
    int num1,num2,sum;

    cout << "Sum of two number:\n";
    cout << "-----------------------\n";
    cout << "Input 1st number:";
    cin >> num1;
    cout << "Input 2nd number:";
    cin >> num2;
    sum= num1+num2;
    cout <<"The sum of the number is:" << sum << endl;

    return 0;
}