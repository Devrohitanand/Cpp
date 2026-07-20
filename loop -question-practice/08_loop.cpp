#include <iostream>
using namespace std;         // Print the multiplication table of a given number.
int main (){
    int numberForTable;
    cout<< "Enter your desire number for table :";
    cin>>numberForTable;
    for (int i=1 ; i<=10; i++) {
        cout << numberForTable <<" x "<< i <<" = "<<numberForTable*i << endl; 
    }
    return 0;
}