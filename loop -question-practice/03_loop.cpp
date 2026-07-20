#include <iostream>
using namespace std;         // Print all even numbers between 1 and N.
int main (){
    int number,i=1;
    cout << "Enter your number :";
    cin>> number ;
    while (i<=number) {
        if (i%2==0) {
        cout << i << endl;
        }
        i++;
    }
    return 0;
}