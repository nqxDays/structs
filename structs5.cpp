#include <iostream>
using namespace std;

union IntUnion 
{
    int signedValue;
    unsigned int unsignedValue;
};

int main() 
{
    IntUnion number;

    cout << "Enter an integer: ";
    cin >> number.signedValue;

    cout << "Signed value: " << number.signedValue << endl;
    cout << "Unsigned value: " << number.unsignedValue << endl;

    return 0;
}
