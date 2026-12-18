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

/*
class Resource {
public:
	Resource() {
		cout << "Resource()" << endl;
	}
	virtual ~Resource() {
		cout << "~Resource()" << endl;
	}
};
*/
//阶段三

class NetworkConn : public Resource {
public:
	int* buf1 = new int[1000];
	NetworkConn() {
		cout << "NetworkConn()" << endl;
	}
	virtual ~NetworkConn() {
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
	/*
	Resource* r = new SecureConn();
	delete r;
	r = nullptr;
	*/

	NetworkConn* nc = new SecureConn();
	delete nc;
	nc = nullptr;

	return 0;
}
//指针是Resource*：顶层析构不是虚，依然只调用~Resource()，内存泄漏
//指针是NetworkConn*：此时可以多态，完整执行三层析构，内存正常释放
//所以只在中间类加虚析构，不能解决顶层基类指针删除派生对象的问题