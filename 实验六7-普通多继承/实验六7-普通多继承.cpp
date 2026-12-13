#include<iostream>
using namespace std;

class Device {
public:
	int id;
	Device(int i) : id(i) {
		cout << "Device created:" << id << endl;
	}
};

class Printer : public Device {
public:
	Printer(int i) : Device(i) {}
};

class Scanner : public Device {
public:
	Scanner(int i) : Device(i) {}
};

class AllInOne : public Printer, public Scanner {
public:
	AllInOne() : Printer(100), Scanner(200) {}
};

int main() {
	AllInOne aio;
	//cout << "aio.id=" << aio.id << endl;//错误，AllInOne类中有两个id成员，编译器无法确定使用哪一个
	cout << aio.Printer::id << endl;
	cout << aio.Scanner::id << endl;
	cout << "sizeof(AllInOne)=" << sizeof(AllInOne) << endl;
	return 0;
	system("pause");
}