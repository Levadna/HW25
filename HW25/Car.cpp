#include "Car.h"

Car::Car()
{
    brand = "undefined";
    color = "undefined";
    tankVolume = 0;
    fuelRate = 0;
}

Car::Car(string brand, string color, float tankVolume, float fuelRate)
{
    this->brand = brand;
    this->color = color;
    this->tankVolume = tankVolume;
    this->fuelRate = fuelRate;
}

void Car::setBrand(string brand)
{
    this->brand = brand;
}

void Car::setColor(string color)
{
    this->color = color;
}

void Car::setTankVolume(float tankVolume)
{
    this->tankVolume = tankVolume;
}

void Car::setFuelRate(float fuelRate)
{
    this->fuelRate = fuelRate;
}

string Car::getBrand() const
{
    return brand;
}

string Car::getColor() const
{
    return color;
}

float Car::getTankVolume() const
{
    return tankVolume;
}

float Car::getFuelRate() const
{
    return fuelRate;
}

float Car::distance() const
{
    return (tankVolume / fuelRate) * 100;
}

void Car::showInfo() const
{
    cout << "Brand: " << brand << endl;
    cout << "Color: " << color << endl;
    cout << "Tank Volume: " << tankVolume  << endl;
    cout << "Fuel Rate: " << fuelRate << endl;
    cout << "Distance: " << distance() << " km" << endl;
}
