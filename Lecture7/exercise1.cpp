// Execise 1: ATM Withdrawal System (While Loop)

// #include <iostream>
// using namespace std;

// int main() {
//     double amount;
//     double balance = 1000;
//     int choice;

//     cout << "Current Balance: $" << balance << endl;

//     while (true) {
//         cout << "Enter withdrawal amount: ";
//         cin >> amount;

//         if (amount > balance) {
//             cout << "Insufficient Funds" << endl;
//         } else {
//             balance = balance - amount;
//             cout << "Remaining Balance: $" << balance << endl;
//         }

//         cout << endl << "Continue? (1=Yes, 0=No): ";
//         cin >> choice;
//         cout << endl;

//         if (choice == 0) {
//             break;
//         }
//     }

//     cout << "Final Balance: $" << balance << endl;
//     return 0;
// }

// Exercise 2: Login Authentic System (Do-While Loop)

// #include <iostream>
// #include <string>
// using namespace std;

// int main (){
//     const string CORRECT_PASSWORD = "RUPP2026";
//     const int MAX_ATTEMPTS = 3;

//     string password;
//     int attempts = 0;
//     bool loggedIn = false;

//     do {
//         cout << "Enter Password:";
//         cin >> password;
//         attempts++;

//         if (password == CORRECT_PASSWORD){
//             cout << "Login Successful" << endl;
//             loggedIn = true;
//         }
//         else {
//             cout << "Incorrect Password" << endl;
//         }
//     } while (!loggedIn&& attempts < MAX_ATTEMPTS);


//     if (!loggedIn){
//         cout << "Account Locked" << endl;
//     }
//      return 0;
// }

// Excercise 3 : Student Attendance System (While Loop)

// #include <iostream>
// using namespace std;

// int main() {

//     char attendance;
//     int present = 0;
//     int absent = 0;

//     cout << "Enter Attendance (P/A/Q): ";
//     cin >> attendance;

//     while (attendance != 'Q' && attendance != 'q') {
//         if (attendance == 'P' || attendance == 'p') {
//             present++;
//         }
//         else if (attendance == 'A' || attendance == 'a') {
//             absent++;
//         }
//         else {
//             cout << "Invalid input. Please enter P, A, or Q." << endl;
//         }

//         cout << "Enter Attendance (P/A/Q): ";   // moved inside the loop
//         cin >> attendance;                       // moved inside the loop
//     }

//     cout << endl;
//     cout << "Present Students: " << present << endl;
//     cout << "Absent Students: " << absent << endl;
//     cout << "Total Students: " << present + absent << endl;

//     return 0;
// }

// Exercise 4: Library Fine Calculator (Do-While Loop)

// #include <iostream>
// #include <iomanip>
// using namespace std;

// int main() {
//     const double FINE_RATE = 0.50;
//     int days;
//     double totalFines = 0.0;

//     cout << fixed << setprecision(2);

//     do {
//         cout << "Enter Overdue Days (-1 to Stop): ";
//         cin >> days;

//         if (days != -1) {
//             double fine = days * FINE_RATE;
//             totalFines += fine;
//             cout << "Fine: $" << fine << "\n\n";
//         }
//     } while (days != -1);

//     cout << "\nTotal Fines Collected: $" << totalFines << endl;

//     return 0;
// }

// Exercise 5:Shopping Bill Calculator (While Loop)

// #include <iostream>
// #include <iomanip>
// using namespace std;

// int main() {
//     double price;
//     double total = 0.0;
//     int itemCount = 0;

//     // Read the first price, then keep going until 0 is entered
//     cout << "Enter Item Price (0 to Finish): ";
//     cin >> price;

//     while (price != 0) {
//         total += price;
//         itemCount++;

//         cout << "Enter Item Price (0 to Finish): ";
//         cin >> price;
//     }

//     double discount = 0.0;
//     if (total > 50) {
//         discount = total * 0.10;
//     }
//     double finalAmount = total - discount;

//     cout << "\nItems Purchased: " << itemCount << endl;
//     cout << "Total Bill: $" << total << endl;
//     cout << "Discount: $" << discount << endl;
//     cout << "Amount to Pay: $" << finalAmount << endl;

//     return 0;
// }

