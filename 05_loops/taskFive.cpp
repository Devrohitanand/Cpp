/* CONTINUE-KEYWORD

Write a program that skips brewing green tea if the user dislikes it.
Use a continue statement to skip over green tea but brew other types of tea in a list.

*/
#include <iostream>
using namespace std;
int main (){
    string teaTypes[4] = {"Green Tea","Black Tea","Ginger Tea", "Lemon Tea"};
    for (int i = 0 ; i < 4 ;i++) {
        if (teaTypes[i] == "Ginger Tea") {
            cout << "Skipping the line " << teaTypes[i] << endl;
            continue;
        }
        cout << "Brewing " << teaTypes[i] << "..." << endl;
    }
    return 0;
}
