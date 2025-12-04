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

void printByteBinary(unsigned char byte) 
{
    for (int i = 7; i >= 0; i--) 
    {
        cout << ((byte >> i) & 1);
    }
}

void printAllBytes(const IntUnion& u) 
{
    cout << "All bytes:" << endl;
    for (size_t i = 0; i < sizeof(int); i++) 
    {
        cout << "Byte " << i << ": 0x" << hex << (int)u.bytes[i] << " ";
        printByteBinary(u.bytes[i]);
        cout << endl;
    }
}

void printByte(const IntUnion& u, size_t index) 
{
    if (index >= sizeof(int)) 
    {
        cout << "Invalid index!" << endl;
        return;
    }
    cout << "Byte " << index << ": 0x" << hex << (int)u.bytes[index] << " ";
    printByteBinary(u.bytes[index]);
    cout << endl;
}

int main() 
{
    IntUnion u;
    inputNumber(u);

    printAllBytes(u);

    size_t index;
    cout << "Enter byte index to view (0-" << sizeof(int) - 1 << "): ";
    cin >> index;
    printByte(u, index);

    return 0;
}
