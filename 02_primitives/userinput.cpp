#include <iostream>
#include <string>
using namespace std;
int main (){
    string userFavoriteTea; 
    cout << "Enter your favorite tea here :";
    getline(cin ,userFavoriteTea);
    if (userFavoriteTea == "Lemon tea" || userFavoriteTea == "lemon tea") {
        cout << "ABSOLUTE CINEMA" << endl;
    }
    else {
    cout << "FHHAAHHH"<< endl;
    }
    return 0;
}
