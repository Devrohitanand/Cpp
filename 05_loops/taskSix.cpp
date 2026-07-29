/* NESTED-LOOPS

write a program that brews multiple cups of different types of tea.
For each type of tea, brew 3 cups using a nested loop.

*/
#include <iostream>
using namespace std;
int main (){
    string teaTypes[4] = {"Green Tea","Black Tea","Ginger Tea", "Lemon Tea"};
    for (int i = 0 ; i < 4 ; i++) {
        cout << "Brewing " << teaTypes[i] << "..." << endl;
        
        for (int j = 1; j <= 3 ; j++) {
        cout << "brewing " << j << "cup of " << teaTypes[i] << endl;
        }
    }

    return 0;
}
