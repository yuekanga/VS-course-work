#include<iostream>
#include<string>
using namespace std;

class Employee
{
private:
	int id;
	string n;
public:
	Employee(int id=0, string n="")//使用全部带默认值的构造函数
	{
		this->id = id;
		this->n = n;
	}
};

int main()
{
	Employee* empArray = new Employee[5];
	//当申请对象数组时，系统必须调用无参构造函数来初始化连续的内存空间
	//可以补全无参构造函数或者使用全部带默认值的构造函数
	delete[] empArray;

	system("pause");
	return 0;
}