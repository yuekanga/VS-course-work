#include<iostream>
using namespace std;

class Device {
public:
	int id;
	Device(int i) : id(i) {
		cout << "Device created:" << id << endl;
	}
};

class Printer : virtual public Device {
public:
	Printer(int i) : Device(i) {}
};

class Scanner : virtual public Device {
public:
	Scanner(int i) : Device(i) {}
};

class AllInOne : public Printer, public Scanner {
public:
	AllInOne() : Device(999), Printer(100), Scanner(200) {}
};

int main() {
	AllInOne aio;
	cout << "aio.id=" << aio.id << endl;
	cout << "sizeof(AllInOne)=" << sizeof(AllInOne) << endl;
	return 0;
	system("pause");
}