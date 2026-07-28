#include<iostream>
using namespace std;         // Count the number of digits in an integer.
int main (){
    int number,digitCount=0;
    cout << "Enter your number :";
    cin>> number;
    while (number != 0) {
       number = number / 10;
       digitCount ++;
    }
    cout <<"Total no. of digit :"<< digitCount << endl;
    return 0; 
}


