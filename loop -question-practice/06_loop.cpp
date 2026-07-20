#include <iostream>
using namespace std;         // Find the product (factorial) of N.
int main (){
    int number , i = 1 ,mul=1;
    cout<< " Enter your desire number :";
    cin>>number;
    while (i<=number) {
        mul = mul * i;
        i++;
    }
    cout<< "Factorial :"<< mul <<endl;
    return 0;
}
