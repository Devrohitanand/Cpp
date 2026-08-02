#include <iostream>
using namespace std;
int main (){
    int rowsCols;
    cout << "Enter the number the rows & cols :";
    cin >> rowsCols;
    for (int i =1; i <=rowsCols; i++) {
        for (int j=1; j<=rowsCols; j++) {
            cout << "* ";
        }
        cout << endl;
    }
}