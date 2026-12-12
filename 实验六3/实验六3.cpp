#include<iostream>
using namespace std;

class Sensor {
public:
	static int totalCount;
	static void addCount() {
		totalCount++;
	}
	Sensor() {
		addCount();
	}
};
int Sensor::totalCount = 0;

class TempSensor : public Sensor {};
class SecretSensor :private Sensor {
public:
	void report() {
		addCount();
		cout << "report内输出totalCount = " << totalCount << endl;
	}
};

int main() {
	Sensor s;
	TempSensor t;
	SecretSensor sec;

	cout << "Sensor::totalCount = " << Sensor::totalCount << endl;
	cout << "TempSensor::totalCount = " << TempSensor::totalCount << endl;
	//cout << SecretSensor::totalCount << endl;//报错，私有继承，外部无法访问
	//SecretSensor::addCount()；//报错，私有继承，外部无法访问
	sec.report();

	return 0;
	system("pause");
}