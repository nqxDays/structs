#include <iostream>
#include <string>

using namespace std;

struct WashingMachine 
{
    string brand;  
    string color;  
    double width;     
    double length;       
    double height; 
    int power;      
    int spinSpeed;       
    double temperature;  
};

int main() 
{
    WashingMachine wm1 = 
    {
        "Samsung",   
        "White",    
        60.0,        
        55.0,        
        85.0,     
        2000,        
        1200,        
        90.0         
    };

 
    cout << "Information about the washing machine:" << endl;
    cout << "Company: " << wm1.brand << endl;
    cout << "Color: " << wm1.color << endl;
    cout << "Dimensions (W x L x H): "
        << wm1.width << " x "
        << wm1.length << " x "
        << wm1.height << " cm" << endl;
    cout << "Power: " << wm1.power << " Wt" << endl;
    cout << "Spin speed: " << wm1.spinSpeed << " ob/min" << endl;
    cout << "Heating temperature: " << wm1.temperature << " °C" << endl;


    wm1.color = "Grey";
    wm1.spinSpeed = 1400;

    cout << "\nAfter changing the settings:" << endl;
    cout << "Color: " << wm1.color << endl;
    cout << "Spin speed: " << wm1.spinSpeed << " ob/min" << endl;

    return 0;
}
