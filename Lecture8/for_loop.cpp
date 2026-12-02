// For Loop

// #include <iostream>
// using namespace std;

// int main (){

//     for (int i = 0, j = 10; i < j; i++, j--){

//         cout << i << " ";
//     }

//       return 0;
// }

// #include <iostream>
// using namespace std;
// int main (){

//     for ( int a = 10; a < 20; a = a + 1){
//         cout << "value of a:" << a << endl;
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main (){

//     int n;
//     cout << "Enter the number: ";
//     cin >> n;

//     cout << "The even number amount " << n << " :";
//     for (int x=n; x >= 1; x--){
//         if (x%2==0){
//             cout << " " << x;
//         }
//     }

//  return 0;
// }

// Jump Staements - break


// #include <iostream>
// using namespace std;

// int main (){

//     for (int i = 1; i <= 5; i++)
//     {
//         if (i == 3){
//             break;
//         }
//         cout << i << endl;
//     }

//  return 0;
// }


// Exercise 1

// #include <iostream>
// using namespace std;
// int main (){

//     int n;

//     cout << "Enter the specified number of character:";
//     cin >> n;

//     for (int i =0; i < n; i++)
//     {
//         for (int j = 0; j < n; j++)
//         {
//             cout << "# " ;
//         }
//         cout << endl;
//     }

//      return 0;
// }

// Exercise 2

// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     unsigned long long factorial = 1;

//     cout << "Enter a number: ";
//     cin >> n;

//     if (n < 0)
//     {
//         cout << "Factorial is not defined for negative numbers." << endl;
//     }
//     else
//     {
//         for (int i = 1; i <= n; i++)
//         {
//             factorial *= i;
//         }
//         cout << n << "! = " << factorial << endl;
//     }

//     return 0;
// }

// Exercise 3

// #include <iostream>
// using namespace std;

// int main() {
//     int sum = 0;
//     int number = 0;

//     while (sum < 100)
//     {
//         number++;        // next integer: 1, 2, 3, ...
//         sum += number;   // add it to the sum
//     }

//     cout << "The number is " << number << endl;
//     cout << "The sum is " << sum << endl;

//     return 0;
// }