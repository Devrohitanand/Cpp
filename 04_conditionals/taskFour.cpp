/*       SWITCH CASE 

write a program that lets the user select a tea type from a menu.
Use a switch statement to display the price based on the selected tea: *Green Tea: $2

*/

#include <iostream>
using namespace std;
int main (){
    int choice;
    double teaPrice;
     
    cout << "What would you like to order in tea ?" << endl;
    cout << "1. Lemon Tea , 2. Ginger Tea , 3. Black Tea , 4. Green Tea " << endl;
    cout << "Enter your choice in number as per showing :";
    cin >> choice;

    switch (choice) {
        case 1:
        teaPrice = 2.99;
        cout << "You selected Lemon Tea. Price :$ " << teaPrice << endl;
        break; 

        case 2:
        teaPrice = 3.99;
        cout << "You selected Ginger Tea. Price :$ " << teaPrice << endl;
        break;

        case 3:
        teaPrice = 5.99;
        cout << "You selected Black Tea. Price :$ " << teaPrice << endl;
        break;

        case 4:
        teaPrice = 4.99;
        cout << "You selected Green Tea. Price :$ " << teaPrice << endl;
        break;

        default:
        cout << "Invalid choice" << endl;
        break;
    }

    return 0;
}