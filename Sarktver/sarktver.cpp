#include <iostream>
using namespace std;

int main (){

    int choice;
    int totalSlots = 20;
    int occupiedSlots = 0;
    int totalcarserved = 0;
    double totalIncome = 0.0;

    do{

        cout << "1. Car enters" << endl;
        cout << "2. Car exits and pays" << endl;
        cout << "3.Show available slots" << endl;
        cout << "4.Show total income" << endl;

        if ( choice == 1)
        {
            if ( occupiedSlots < totalSlots)
            {
                occupiedSlots++;
                cout << "Car enter successfully" << endl;
                cout << "Available slots:" << totalSlots - occupiedSlots << endl;
            }
            else
            {
                cout << "Parking is full!" << endl;
            }
  
        }

        if ( choice == 2 )
        {
            if ()
        }



    }
    
    while (choice != 5)
























    return 0;
}