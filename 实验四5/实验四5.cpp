#include<iostream>
using namespace std;

class BankAccount
{
private:
	double balance;
	static double totalAssets;
public:
	BankAccount(double b) :balance(b)
	{
		totalAssets += balance;
	}
	void deposit(double amount)
	{
		balance += amount;
		totalAssets += amount;
	}
	static void printTotal()
	{
		//cout << balance << endl;//错误，静态函数没有隐式的this指针，不能直接访问非静态数据成员
		cout << "总资产："<<totalAssets << endl;
	}
};

double BankAccount::totalAssets = 0;

int main()
{
	BankAccount a1(1000);
	BankAccount a2(2000);
	a1.deposit(10);
	a2.deposit(20);
	BankAccount::printTotal();
	system("pause");
	return 0;
}