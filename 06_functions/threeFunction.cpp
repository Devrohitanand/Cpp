#include <iostream>
using namespace std;

// Function using Call by Reference
// '&' means the original variable will be modified
void pourChai(int &cups) {
    cups += 5;   // Add 5 cups to the original variable
    cout << "Poured cups: " << cups << endl;
}

int main() {

    // Initial number of chai cups
    int chaiCups = 2;

    // Pass the variable by reference
    // Changes made inside the function will affect the original variable
    pourChai(chaiCups);

    // Print the updated value after the function call
    cout << "Total cups are " << chaiCups << endl;

    return 0;
}