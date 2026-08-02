#include <iostream>
using namespace std;
int main (){
    int plus;
    cout << "Enter odd number for better result :";
    cin >> plus;
    
    for (int i =0 ; i <plus ; i++) {
        for (int j= 0 ;j<plus; j++) {
            if (i==plus/2 || j==plus/2) {
                cout << "* ";
                
            }
            else {
                cout<< "  ";
            }
        }
        cout << endl;
    }
    return 0;
    
}