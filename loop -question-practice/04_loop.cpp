#include <iostream>
using namespace std;        // Print all odd numbers between 1 and N.
int main (){
    int number,i=1;
    cout << "Enter the number :";
    cin>> number;
    while (i <= number) {
        if (i%2 != 0) {
        cout << i << endl;
        }
    i++;
    
    }
    return 0; 
}