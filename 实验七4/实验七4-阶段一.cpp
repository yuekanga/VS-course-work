#include<iostream>
using namespace std;

class Resource {
public:
	Resource() {
		cout << "Resource()" << endl;
	}
	~Resource() {
		cout << "~Resource()" << endl;
	}
};

class NetworkConn : public Resource {
public:
	int* buf1 = new int[1000];
	NetworkConn() {
		cout << "NetworkConn()" << endl;
	}
	~NetworkConn() {
		cout << "~NetworkConn()" << endl;
		delete[] buf1;
		buf1 = nullptr;
	}
};

class SecureConn : public NetworkConn {
public:
	char* buf2 = new char[2048];
	SecureConn() {
		cout << "SecureConn()" << endl;
	}
	~SecureConn() {
		cout << "~SecureConn()" << endl;
		delete[] buf2;
		buf2 = nullptr;
	}
};

int main() {
	Resource* r = new SecureConn();
	delete r;
	r = nullptr;
	return 0;
}
//因为基类析构函数不是虚函数，delete r只会调用Resource的析构函数，不会调用派生类的析构函数，导致派生类的内存没有被释放
//泄漏的内存为int[1000]的1000*4和char[2048]的2048*1，泄漏内存大小为4048字节