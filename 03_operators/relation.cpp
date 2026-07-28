/* 

A tea shop offers a loyalty program. Customers who buy more than 20 cups of tea get a special "Gold"
badge, and those who buy 10 to 20 cups get a "Silver" badge. Write a program to display the badge they will receive based on the number of cups the buy.

*/
#include<iostream>
using namespace std;
int main(){
    int teaCups;
    cout << "How many cups of tea would you like to have :";
    cin >> teaCups;
    if (teaCups > 20) {
        cout << "Congratulations you've earned GOLD badge" << endl;   
    }
    else if (teaCups >= 10 && teaCups <= 20) {
        cout << "Congratulations you've earned SILVER badge" << endl;
    }
    else {
        cout << "NO BADGE for you" << endl;
    }
    return 0;
}
