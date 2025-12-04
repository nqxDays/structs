#include <iostream>
#include <string>

using namespace std;

struct Iron 
{
    string brand;
    string model;
    string color;
    double minTemperature;
    double maxTemperature;
    bool steam;
    int power;
};

int main() 
{
    Iron iron1 = 
    {
        "Philips",
        "GC4909",
        "White",
        120.0,
        240.0,
        true,
        2000
    };

    cout << "Iron information:" << endl;
    cout << "Brand: " << iron1.brand << endl;
    cout << "Model: " << iron1.model << endl;
    cout << "Color: " << iron1.color << endl;
    cout << "Minimum temperature: " << iron1.minTemperature << " °C" << endl;
    cout << "Maximum temperature: " << iron1.maxTemperature << " °C" << endl;
    cout << "Steam: " << (iron1.steam ? "Yes" : "No") << endl;
    cout << "Power: " << iron1.power << " W" << endl;

    iron1.color = "Gray";
    iron1.steam = false;

    cout << "\nAfter modifying parameters:" << endl;
    cout << "Color: " << iron1.color << endl;
    cout << "Steam: " << (iron1.steam ? "Yes" : "No") << endl;

    return 0;
}
