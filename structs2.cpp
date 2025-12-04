#include <iostream>
#include <string>

using namespace std;

struct Boiler 
{
    string brand;
    string color;
    int power;
    double capacity;
    double temperature;
};

int main() 
{
    Boiler boiler1 = 
    {
        "Ariston",
        "White",
        2000,
        50.0,
        75.0
    };

    cout << "Boiler information:" << endl;
    cout << "Brand: " << boiler1.brand << endl;
    cout << "Color: " << boiler1.color << endl;
    cout << "Power: " << boiler1.power << " W" << endl;
    cout << "Capacity: " << boiler1.capacity << " L" << endl;
    cout << "Temperature: " << boiler1.temperature << " °C" << endl;


    boiler1.color = "Silver";
    boiler1.temperature = 80.0;

    cout << "\nAfter modifying parameters:" << endl;
    cout << "Color: " << boiler1.color << endl;
    cout << "Temperature: " << boiler1.temperature << " °C" << endl;

    return 0;
}
