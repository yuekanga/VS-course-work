#include<iostream>
#include<string>
using namespace std;

class Logger {
public:
	virtual void log(const string& msg) {
		cout << "[BaseLog]" << msg << endl;
	}
	Logger() {
		log("init");
	}
	virtual ~Logger() {
		log("destroy");
	}
};

class FileLogger : public Logger {
public:
	char* buffer = new char[1024];
	void log(const string& msg) {
		cout << "[FileLog]" << msg << ",buffer = " << (void*)buffer << endl;
	}
	~FileLogger() {
		delete[] buffer;
		buffer = nullptr;
	}
};

int main() {
	FileLogger f;
	return 0;
}
//创建派生类对象时，先构造基类，再构造派生类；销毁时先销毁派生类，再销毁基类
//在基类构造、析构执行期间，派生类成员要么还没构造完成，要么已经被销毁
//所以此时虚函数不会进行多态调用，只会调用基类版本，避免访问无效内存导致程序出错