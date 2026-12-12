#include<iostream>
using namespace std;

class Matrix
{
public:
	Matrix()
	{
		cout << "构造函数" << endl;
	}

	Matrix(const Matrix& t)
	{
		cout << "复制构造函数" << endl;
	}

	~Matrix()
	{
		cout << "析构函数" << endl;
	}
};

Matrix addMatrix(const Matrix &m1, const Matrix &m2)
{
	Matrix temp;
	return temp;
}

int main()
{
	Matrix a;
	Matrix b;
	addMatrix(a, b);
	system("pause");
	return 0;
}
/*
1. 构造函数：main 中创建对象 a
2. 构造函数：main 中创建对象 b
3. 构造函数：addMatrix 函数内局部对象 tmp
4. 析构函数：函数内局部对象 tmp
*/
//使用`const Matrix &`常引用作为形参，形参 m1、m2 是实参 a、b 的引用（别名），不会为形参创建新对象，
// 因此**不会触发复制构造函数，也不存在形参对象的析构**，省去了值传递时的两次复制构造、两次析构，开销更小。