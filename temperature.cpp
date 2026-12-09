#include <iostream>
using namespace std;

int main(){
    double celcius, fahrenheit;

    cout << "Enter temperature in Celcius: ";
    cin >> celcius;

    fahrenheit = ( celcius * 9.0/ 5.0) + 32;

    cout << "Temperature in Fahrenheit is: " << fahrenheit << endl;

    return 0;
}
