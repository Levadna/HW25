#include "Truck.h"

Truck::Truck()
    : Car()
{
    capacity = 0;
}

Truck::Truck(string brand, string color, float tankVolume, float fuelRate, float capacity)
    : Car(brand, color, tankVolume, fuelRate)
{
    this->capacity = capacity;
}

Truck::~Truck()
{
    cout << "Truck destroyed: " << brand << endl;
}

void Truck::setCapacity(float capacity)
{
    this->capacity = capacity;
}

float Truck::getCapacity() const
{
    return capacity;
}

float Truck::costPerTonKm(float fuelPrice) const
{
    return ((fuelRate / 100) * fuelPrice) / capacity;
}

void Truck::showTruck() const
{
    Car::showInfo();
    cout << "Capacity: " << capacity << " tons" << endl;
    cout << "Cost per 1 ton per 1 km: " << costPerTonKm(60) << " UAH" << endl;
}
