#pragma once
#include "Car.h"
class Truck :
    public Car
{
private:
    float capacity;
public:
    Truck();
    Truck(string brand, string color, float tankVolume, float fuelRate, float capacity);
    ~Truck();
    void setCapacity(float capacity);
    float getCapacity()const;
    float costPerTonKm(float fuelPrice)const;
    void showTruck()const;
};

