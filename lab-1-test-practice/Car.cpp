#include "Car.h"
#include<iostream>
using namespace std;
int Car::carCount = 0;
Car::Car() :yearModel(0), make(""), speed(0) { carCount++; }

Car::Car(int mod, string m, int s) :yearModel(mod), make(m), speed(s) { carCount++; }

Car::~Car() { cout << "The object has been destroyed\n"; carCount--; }

void Car::setYearModel(int ym) { yearModel = ym; }

void Car::setMake(string mk) { make = mk; }

void Car::setSpeed(int sp) { speed = sp; }


int Car::getYearModel() { return yearModel; }

string Car::getMake() { return make; }

int Car::getSpeed() { return speed; }

void Car::accelerate() { speed += 5; }

void Car::accelerate(int x) { speed += x; }

void Car::brake() {
	if (speed > 5)
		speed -= 5;
}

void Car::display() {
	cout << "Year Model: " << yearModel << endl;
	cout << "Make: " << make << endl;
	cout << "Speed: " << speed<< endl;
}

int Car::getCarCount() { return carCount; }

Car::Car(Car& c1) { carCount++; }