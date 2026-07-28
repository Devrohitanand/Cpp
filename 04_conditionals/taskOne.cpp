/*     IF-STATEMENT

write a program that checks if the user wants to order Green Tea. 
if the user types "Green Tea" the program should confirm their order.

*/

#include<iostream>
#include<string.h>
#include <string>
using namespace std;
int main(){
    string teaOrder;
    cout << "Enter  your tea order :";
    getline(cin,teaOrder);
    if (teaOrder  == "Green tea" || teaOrder  == "green tea") {
        cout << "Your tea is brewing sir" << endl;
    }
    return 0;
}