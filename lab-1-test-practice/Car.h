#pragma once
#include<string>
using namespace std;
class Car
{
private:
	int yearModel;
	string make;
	int speed;
	static int carCount;
public:
	Car();
	Car(int mod, string m, int s = 0);
	~Car();

	void setYearModel(int ym);
	void setMake(string mk);
	void setSpeed(int sp);


	int getYearModel();
	string getMake();
	int getSpeed();

	void accelerate();
	void accelerate(int x);
	void brake();

	void display();

	static int getCarCount();

	Car(Car& c1);
};

