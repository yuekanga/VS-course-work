#include <iostream>
using namespace std;

class Base {
public:
	int a;
	void setC(int val) {
		c = val;
	}
	int getC() {
		return c;
	}
protected:
	int b;
private:
	int c;
};

class Mid1 :protected Base {};

class Mid2 :private Base {
public:
	void midSetC(int v) {
		setC(v);
	}
	int midGetC() {
		return getC();
	}
};

class Sub1 :public Mid1 {
public:
	void testVisit() {
		a = 1;
		b = 2;
		//c = 3;//错误，c是Base的private，任何派生类都不能直接访问
	}
};

class Sub2 :public Mid2 {
public:
	void testVisit() {
		//a = 1;//错误，Mid2私有继承，a在Mid2中变成private,Sub2看不见
		//b = 1;//错误，b在Mid2是private，Sub2不能直接访问
		//c = 1;//错误，Base的private成员，本来就不能直接访问
	}

	void testIndirect() {
		midSetC(99);
		cout << "c=" << midGetC() << endl;
	}
};

int main()
{
	cout << "sizeof(Base)=" << sizeof(Base) << endl;
	cout << "sizeof(Mid2)=" << sizeof(Mid2) << endl;
	cout << "sizeof(Sub2)=" << sizeof(Sub2) << endl;
	Sub1 s1;
	Sub2 s2;
	s1.testVisit();
	s2.testIndirect();

	system("pause");
	return 0;
}

//private成员会被继承、存在于派生类对象内存里，只是语法上派生类不能直接访问,sizeof的结果可以证明
//protected继承：基类public/protected成员，到派生类变成protected,它的后代还能继续访问
//private`继承：基类public/protected成员，到派生类变成private，它的后代（孙子类）就不能直接访问了