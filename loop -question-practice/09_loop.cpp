#include <iostream>
using namespace std;    // Print all numbers divisible by 3 and 5 from 1 to N.
int main (){
    int number,i=1;
    cout << "Enter your desire number :";     // 
    cin>>number;
    while (i<=number) {
        if (i%3==0 && i%5==0) {
            cout << i << endl;
        }
        i++;
    }
    return 0;
}