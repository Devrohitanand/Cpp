/*  returnType functionName(parameters){

    function body

}
*/

 #include <iostream>
 using namespace std;

 int checkTemperature(int temperature){
    
    return temperature;
 }

 // declaration of function
 void serveChai(int cups);

 // declaration and defination of a function
 void makeChai(){
    cout << "Boiling water, adding tea leaves, straining..." << endl; 
 }

 // function overloading - In case of same function name 
 void serveChai(string teaType = "Black Tea"){   // default parameter "string teaTyupe = Black Tea"
    cout << "Serving " << teaType << endl;
 }

 int main(){
   int temp = checkTemperature(23);
   cout << temp << endl;
    serveChai(500);
    makeChai(); // callling a function 

    serveChai();


    return 0;
 }

 // defination of function
 void serveChai(int cups){
    cout << "serving " << cups << " of chai" << endl;
 }