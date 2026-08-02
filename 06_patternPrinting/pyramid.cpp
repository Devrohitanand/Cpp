#include <iostream>
using namespace std;
int main(){
    int pyramid;
    cout << "Enter the pyramid size :";
    cin >> pyramid;
    for (int i = 1 ; i  <= pyramid; i++ ) {
        for (int j = 1 ; j <= pyramid - i; j++) {
            cout << " ";
        }
        for (int j =1; j <= 2*i-1; j++) {
            cout << "*";
        
        }
        cout <<endl;
    
    }
}