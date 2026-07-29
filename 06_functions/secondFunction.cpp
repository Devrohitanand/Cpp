#include <iostream>
using namespace std;

// Function receives a COPY of the original variable
void pourChai(int cups) {
    cups += 5;  // Only the copy is modified
    cout << "Poured cups: " << cups << endl;
}

int main() {
    int chaiCups = 2;  // Original variable

    // Passing the value of chaiCups (Call by Value)
    // A copy of chaiCups is sent to the function
    pourChai(chaiCups);

    // Original variable remains unchanged
    cout << "Total cups are " << chaiCups << endl;

    return 0;
}