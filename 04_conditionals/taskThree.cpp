/*      NESTED IF-ELSE STATEMENT

A tea shop offers discount based on the number of tea cups ordered. 
Write a program that chedcks the number of cups ordered and applies a discount: *More than 20 cups: 20% discount
- between 10 and 20 cups: 10% discount
- Less than 10 cups: No discount

*/

#include <iostream>
using namespace std;
int main(){
    int cups;
    double pricePerCup = 2.5, totalPrice, discount;
    cout << "Enter the number of tea cups you would like to have :";
    cin >> cups;


    if (cups > 20) {
        discount = 0.20;
    }
    else if (cups >= 10 && cups <= 20) {
        discount = 0.10;
    }
    else {
        discount = 0.0;
    }

   // Calculate total price
    totalPrice = cups * pricePerCup;

    // Apply discount
    totalPrice -= (totalPrice * discount);

    cout << "The total price is: $" << totalPrice << endl;

    return 0;
}