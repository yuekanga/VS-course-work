#include<iostream>
#include<string>
using namespace std;

class Account {
protected:
	double balance;
public:
	Account(double b = 0) : balance(b) {}

	void print() {
		cout << "账户余额: " << balance << endl;
	}

	void print(const string& currency) {
		cout << currency << " " << balance << endl;
	}
};

class VIPAccount : public Account {
protected:
	double balance;
public:
	VIPAccount(double acc_bal, double point_balance) :Account(acc_bal), balance(point_balance) {}

	void print(int level) {
		cout << "VIP等级：" << level << "，积分余额：" << balance << endl;
	}
	void showALL() {
		cout << "基类账户balance = " << Account::balance << endl;
		cout << "派生类积分balance = " << balance << endl;
		Account::print();
		Account::print("CNY");
	}
};

int main() {
	VIPAccount v(1000, 200);
	//v.print();//错误，因为先在派生类查找名字再在基类查找名字，派生类中有一个同名函数print(int level)，导致基类的print()函数被隐藏了
	//v.print("CNY");//错误，因为先在派生类查找名字再在基类查找名字，派生类中有一个同名函数print(int level)，导致基类的print()函数被隐藏了
	v.print(3);
	v.showALL();

	Account* p = &v;
	p->print();//正确，调用的是基类的print()函数
	
	return 0;
	system("pause");
}