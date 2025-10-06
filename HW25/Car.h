#pragma once
#include <iostream>
#include <string>
using namespace std;
class Car
{
protected:
    string brand;
    string color;
    float tankVolume;
    float fuelRate;
public:
    Car();
    Car(string brand, string color, float tankVolume, float fuelRate);
    void setBrand(string brand);
    void setColor(string color);
    void setTankVolume(float tankVolume);
    void setFuelRate(float fuelRate);
    string getBrand()const;
    string getColor()const;
    float getTankVolume()const;
    float getFuelRate()const;
    float distance()const;
    void showInfo()const;
};

