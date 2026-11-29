#include <iostream>
using namespace std;

int main(){
    double celcius, fahrenheit;

    cout << "Enter temperature in Celcius: ";
    cin >> celcius;

    farhenheit = ( celcius * 9.0/ 5.0) + 32;

    cout << "Temperature in Farhenheit is: " << farhenheit << endl;

    return 0;
}