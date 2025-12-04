#include <iostream>
using namespace std;

union IntUnion 
{
    int number;
    unsigned char bytes[sizeof(int)];
};

void inputNumber(IntUnion& u) 
{
    cout << "Enter an integer: ";
    cin >> u.number;
}

int countZeroBytes(const IntUnion& u) 
{
    int count = 0;
    for (size_t i = 0; i < sizeof(int); i++) 
    {
        if (u.bytes[i] == 0) count++;
    }
    return count;
}

void printBytesInfo(const IntUnion& u) 
{
    for (size_t i = 0; i < sizeof(int); i++) 
    {
        cout << "Byte " << i << ": ";
        if (u.bytes[i] == 0)
            cout << "Zero" << endl;
        else
            cout << "Non-zero" << endl;
    }
}

int main() 
{
    IntUnion u;

    inputNumber(u);

    cout << "Number of zero bytes: " << countZeroBytes(u) << endl;

    printBytesInfo(u);

    return 0;
}
