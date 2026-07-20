#include<iostream>
using namespace std;        // Count how many numbers exist between 1 and N.
int main (){
    int number , count= 1;
    cout << "Enter your desire number :";
    cin>> number;
    while (count<number) {
        count++;
    }
    cout<< "COUNT :"<< count<<endl;
    return 0;
}