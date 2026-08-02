#include <iostream>
using namespace std;


int hellorohit(){

    return 0;
}

int main (){

    // lamda
   auto preparedChai = [](int cups){
        cout << "Preparing " << cups << " cups of tea" << endl;
    };

    preparedChai(12);
    return 0;
}