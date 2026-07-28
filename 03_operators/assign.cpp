/* 

Write a program that allows a user to input the number of tea bags they have. Assign addditional bags  to them based on certain conditon 
(e.g., if they have fewer than 10 bags, give them 5 extra 5). Update the original number using assignment operators.

*/

#include <iostream>
using namespace std;            
int main (){
    int teabags;
    cout << "Enter the number of teabags you have :";
    cin >> teabags;
    
    if (teabags < 10) {

        teabags += 5;
        cout << teabags << endl;
    
    }
    cout << "Your total bags are :" << teabags << endl;

    return 0;
}