// #include <iostream>
// using namespace std;

// int main()
// {
//     // Store user's menu choice
//     int choice ; 
//     // Store total parking slots
//     int totalSlots = 20;
//     // Store number of occupied slots
//     int occupiedSlots = 0;
//     // Store total cars that existed and paid
//     int totalCarsServed = 0;
//     // Store total income from parking fees
//     double totalIncome = 0.0;

//     // Start do while loop to show the menu repeatedly 
//     do 
//     {
//         cout << "\n==========SMART PARKING SYSTEM==========" << endl;
//         cout << "1. Car enters" << endl;
//         cout << "2. Car exists" << endl;
//         cout << "3. Show availale slots" << endl;
//         cout << "4. Show total income" << endl;
//         cout << "5. Exit" << endl;
//         cout << "Choose the options: ";
//         //Read user's choice
//         cin >> choice;

//         //Option 1.Car enters 
//         if (choice == 1) 
//         {
//             if(occupiedSlots < totalSlots) // Check if parking is not full
//             {
//                 occupiedSlots++; // Increase occupied slots by 1
//                 cout << "Car enters successfully.";
//                 cout << "Available slots: " << totalSlots - occupiedSlots << endl;
//             }
//             else //If parking is full
//             {
//                 cout << "Parking is full!" << endl;
//             }

//         }// End option 1

//         //Option 2.Car exits and pays 
//         else if (choice == 2)
//         {
//             // Check if there is at least one car inside
//             if(occupiedSlots > 0)
//             {
//                 double hours; // Store parking hours
//                 double fee ; // Store parking fee
//                 cout << "Enter parking hours: ";
//                 cin >> hours;
//                 //Repeat if hours is invalid
//                 while (hours <= 0)
//                 {
//                     cout << "Invalid hours, Please enter again: ";
//                     //Read parking hours again
//                     cin >> hours;
//                 }
//                 if(hours <= 2)
//                 {
//                     fee = 2; //Set fee to 2$
//                 }
//                 else
//                 {
//                     fee = 2 + (hours - 2) * 1.50; //Calculate fee with extra hours
//                 }
//                 occupiedSlots --;
//                 totalCarsServed++;
//                 totalIncome += fee;

//                 cout << "Parking fee: $" << fee << endl;
//                 cout << "Car exited successfully!"<< endl;
                
//             }
//             else
//             {
//                 cout << "No cars in the parking lot!";
//             }
            
//         }// End option 2

//         //Option 3.Show the available slots 
//         else if (choice == 3)
//         {
//             cout << "Available slots: " << totalSlots - occupiedSlots << endl;
//             cout << "Occupied slots: " << occupiedSlots << endl;
//         }// End option 3

//         //Option 4.Show Show the total income
//         else if (choice == 4)
//         {
//             cout << "Total cars served: " << totalCarsServed << endl;
//             cout << "Total income: $ " << totalIncome << endl;
//         }// End option 4

//         //Option 5.Exit
//         else if (choice == 5)
//         {
//             cout << "System closed!" << endl;
//         }// End option 5
//         else
//         {
//             cout << "Invalid option!" << endl;
//         }
  

//     }
//     // Repeat loop until user choose option 5
//     while (choice != 5);

//     return 0;
// }

#include <iostream>
using namespace std;

int main() {
    int totalCustomers = 0;
    double dailySales = 0.0;
    char next = 'Y';
    double price;

    // Show 2 decimals without <iomanip>:
    // 'fixed' and cout.precision() are available from <iostream>
    cout << fixed;
    cout.precision(2);

    // OUTER LOOP: one iteration = one customer
    while (next != 'N' && next != 'n') {
        double price = 0.0;
        double subtotal = 0.0;
        int itemCount = 0;

        cout << "\n--- New Customer ---\n";

        // INNER LOOP: read item prices until the cashier enters 0
        cout << "Enter item price (0 to finish): $";
        cin >> price;
        while (price != 0) {
            if (price < 0) {
                cout << "Invalid! Price cannot be negative.\n";
            } else {
                subtotal += price;
                itemCount++;
            }
            cout << "Enter item price (0 to finish): $";
            cin >> price;
        }

        // Discount tiers (check the highest first)
        double discountRate = 0.0;
        if (subtotal > 200)      discountRate = 0.15;
        else if (subtotal > 100) discountRate = 0.10;
        else if (subtotal > 50)  discountRate = 0.05;

        double discountAmount = subtotal * discountRate;
        double afterDiscount  = subtotal - discountAmount;
        double tax            = afterDiscount * 0.10;   // tax AFTER discount
        double finalTotal     = afterDiscount + tax;

        // Receipt
        cout << "\n========== RECEIPT ==========\n";
        cout << "Customer #" << totalCustomers + 1 << "\n";
        cout << "Items purchased : " << itemCount << "\n";
        cout << "Subtotal        : $" << subtotal << "\n";
        cout << "Discount (" << discountRate * 100 << "%) : -$" << discountAmount << "\n";
        cout << "After discount  : $" << afterDiscount << "\n";
        cout << "Tax (10%)       : +$" << tax << "\n";
        cout << "TOTAL TO PAY    : $" << finalTotal << "\n";
        cout << "=============================\n";

        // Update daily statistics
        totalCustomers++;
        dailySales += finalTotal;

        cout << "\nNext customer? (Y/N): ";
        cin >> next;
    }

    cout << "\n====== END OF DAY REPORT ======\n";
    cout << "Total customers : " << totalCustomers << "\n";
    cout << "Total sales     : $" << dailySales << "\n";
    cout << "===============================\n";

    return 0;
}