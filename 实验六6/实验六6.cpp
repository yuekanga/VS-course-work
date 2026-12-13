#include<iostream>
using namespace std;

class Phone {
public:
	int battery;
	Phone(int b) : battery(b) {}
	void showStatus() {
		cout << "通话电量: " << battery << endl;
	}
};

class Tracker {
public:
	int battery;
	Tracker(int b) : battery(b) {}
	void showStatus() {
		cout << "运动检测电量: " << battery << endl;
	}
};

class SmartWatch : public Phone, public Tracker {
public:
	SmartWatch() : Phone(80), Tracker(90) {}
	void showStatus() {
		Phone::showStatus();
		Tracker::showStatus();
	}
};

int main() {
	SmartWatch watch;
	watch.showStatus();//若无SmartWatch::showStatus()，则会报错，因为编译器无法确定调用哪个基类的showStatus()函数
	//watch.battery;//错误，编译器无法确定访问哪个基类的battery成员变量
	watch.Phone::showStatus();//调用Phone类的showStatus()函数
	watch.Tracker::showStatus();//调用Tracker类的showStatus()函数
	return 0;
}