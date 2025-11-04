#include <iostream>
using namespace std;
#include "Car.h"
int main(){
	Car c1(2006, "porsche");
	c1.display();
	cout << "======\n";
	cout << c1.getCarCount() << endl;
	for (int i = 0; i < 5; i++) {
		c1.accelerate();
		cout << "Speed: " << c1.getSpeed() << endl;
	}
	cout << "======\n";
	Car c2, c3 = c1;
	cout << c1.getCarCount() << endl;
	cout << "Year Model: " << c3.getYearModel() << endl;
	cout << "Make: " << c3.getMake() << endl;
	cout << "Speed: " << c3.getSpeed() << endl;

	

}
