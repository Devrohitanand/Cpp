#include <iostream>
using namespace std;     // Find the sum of numbers from 1 to N. ( WHILE LOOP)
int main (){
    int number , i = 1,sum=0;
    cout << "Enter the number :";
    cin>> number;
    while (i<=number) {
            sum = sum + i;
             i++;
            }
            cout << "SUM :" << sum << endl;
    return 0;
}


// #include <iostream>
// using namespace std;       // Find the sum of numbers from 1 to N. ( FOR LOOP)
// int main (){
//     int number , sum = 0;
//     cout << "Enter your number :";
//     cin>> number;
//     for (int i = 1 ; i <= number ; i++) {
//         sum = sum + i;
//     }
//     cout << "SUM " << sum << endl;
//     return 0;
// }