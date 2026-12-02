// Exercise 1
#include <iostream>
#include <string>
using namespace std;
int main (){

    string CustomerName, AccountNumber;
    double InitialBalance, DepositAmount, Withdrawal;
    double CurrentBalance, Interest, FinalBalance;

     cout << "=====BANK ACCOUNT REPORT=====" << endl;

     cout << "Customer Name:";
     cin >> CustomerName;

     cout << "Account Number:";
     cin >> AccountNumber;

     cout << "------------------------------" << endl;

     cout << "Initial Balance:($)";
     cin >> InitialBalance;

     cout << "Deposit Amount:($)";
     cin >> DepositAmount;

     cout << "Withdrawal:($)";
     cin >> Withdrawal;

     cout <<"--------------------" << endl;

  CurrentBalance = InitialBalance + DepositAmount - Withdrawal;
  Interest = CurrentBalance * 0.03;
  FinalBalance = CurrentBalance + Interest;

    cout << "\n===== BANK ACCOUNT REPORT =====\n\n";
    cout << "Customer Name   : " << CustomerName << endl;
    cout << "Account Number  : " << AccountNumber << endl;
    cout << "--------------------------------\n";
    cout << "Initial Balance : $" << InitialBalance << endl;
    cout << "Deposit Amount  : $" << DepositAmount << endl;
    cout << "Withdrawal      : $" << Withdrawal << endl;
    cout << "--------------------------------\n";
    cout << "Interest (3%)   : $" << Interest << endl;
    cout << "--------------------------------\n";
    cout << "Final Balance   : $" << FinalBalance << endl;
    cout << "================================\n";

      return 0;


}

// Exercise 2

#include <iostream>
#include <string>
using namespace std;

int main() {
    string name1, name2, name3;
    int quantity1, quantity2, quantity3;
    double price1, price2, price3;
    double total1, total2, total3;
    double Subtotal, Tax, Discount, FinalBill;


    cout << "========= SUPERMARKET RECEIPT =========" << endl;

    cout << "Item 1 : ";
    cin >> name1;
    cout << "  Quantity   : ";
    cin >> quantity1;
    cout << "  Unit Price : $";
    cin >> price1;
    total1 = quantity1 * price1;
    cout << "  Total      : $" << total1 << endl << endl;

    cout << "Item 2 : ";
    cin >> name2;
    cout << "  Quantity   : ";
    cin >> quantity2;
    cout << "  Unit Price : $";
    cin >> price2;
    total2 = quantity2 * price2;
    cout << "  Total      : $" << total2 << endl << endl;

    cout << "Item 3 : ";
    cin >> name3;
    cout << "  Quantity   : ";
    cin >> quantity3;
    cout << "  Unit Price : $";
    cin >> price3;
    total3 = quantity3 * price3;
    cout << "  Total      : $" << total3 << endl << endl;

    Subtotal = total1 + total2 + total3;
    Tax = Subtotal * 0.08;

    if (Subtotal > 200) {
        Discount = Subtotal * 0.15;
    }
    else {
        Discount = 0;
    }

    FinalBill = Subtotal + Tax - Discount;

    cout << "---------------------------------------" << endl;
    cout << "Subtotal"  << ": $" << Subtotal << endl;
    cout << "Tax (8%)"  << ": $" << Tax      << endl;
    cout <<  "Discount"  << ": $" << Discount << endl;
    cout << "---------------------------------------" << endl;
    cout <<  "FINAL BILL" << ": $" << FinalBill << endl;
    cout << "=======================================" << endl;

    return 0;
}

// Exercise 3

#include <iostream>
#include <string>
using namespace std;
int main(){

    string StudentName;
    int s1, s2, s3, s4, s5;

    cout << "=====STUDENT PERFORMANCE REPORT=====\n";

    cout << "Student name:";
    cin >> StudentName;

    cout << "--------------------\n";

    cout << "Scores:\n";

    cout <<"\tSubject 1:";
    cin >> s1;

    cout <<"\tSubject 2:";
    cin >> s2;

    cout <<"\tSubject 3:";
    cin >> s3;

    cout <<"\tSubject 4:";
    cin >> s4;

    cout <<"\tSubject 5:";
    cin >> s5;

    cout <<"-----------------------\n";

    int totalscore = s1 + s2 + s3 + s4 + s5;
    double Average = totalscore / 5;

    int Bonus = 0;

    if(s1>=70 && s2>=70 && s3>=70 && s4>=70 && s5>=70){
        Bonus=+5;
    }
    else{
        Bonus=0;
    }

    double Final_Average = Average + Bonus;

    string Performance;

    if(Final_Average>=90){
        Performance = "Excellent";
    }
    else if(Final_Average>=80){
        Performance = "Good";
    }
    else if (Final_Average>=70){
       Performance = "Average";
    }

    else if(Final_Average>=60){
       Performance = "Poor";
    }
    else{
        Performance = "Fail";
    }

    cout <<"Total Score:" << totalscore << endl;
    cout <<"Average Score:" << Average << endl; 

    cout <<"Bonus Applied:";
    if (Bonus >0){
        cout << "YES";
    }
    else{
        cout << "NO";
    }
    cout << endl;

    cout <<"--------------------------\n";
    cout <<"Final Average:" << Final_Average << endl;
    cout <<"Performance:" << Performance << endl;
    cout <<"==================================";



    return 0;

}


