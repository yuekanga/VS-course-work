#include<iostream>
#include<string>
using namespace std;

class Logger {
public:
	string tag;
	Logger(string t) {
		tag = t;
		cout << "[Creat]" << tag << endl;
	}
	~Logger() {
		cout << "[Destroy]" << tag << endl;
	}
};

class Engine {
public:
	Logger logE;
	Engine(int power) :logE("Engine") {
		cout << "Engine power = " << power << endl;
	}
};

class Car :public Engine {
public:
	Logger log1;
	Logger log2;
	Car() :log2("L2"), Engine(200), log1("L1") {
		cout << "Car creat" << endl;
	}
	/*
	Car() : log2("L2"), log1("L1") {
		cout << "Car create" << endl;
	}
	*/
	//错误，派生类构造时，自动去调用基类Engine的无参构造Engine()，但是我们只写了Engine(int power)，没有默认构造函数，找不到就直接编译失败
};

int main() {
	Car car;
	return 0;
	system("pause");
}