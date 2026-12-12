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

Matrix addMatrix(Matrix m1, Matrix m2)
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
3. 复制构造函数：实参 a 复制构造形参 m1（实参传给形参）
4. 复制构造函数：实参 b 复制构造形参 m2（实参传给形参）
5. 构造函数：函数 addMatrix 内部创建局部对象 tmp
6. 复制构造函数：执行 return tmp，复制生成匿名临时对象
7. 析构函数：形参 m2 销毁
8. 析构函数：形参 m1 销毁
9. 析构函数：函数内局部对象 tmp 销毁
10. 析构函数：return 产生的匿名临时对象销毁
*/
//本次添加编译选项`/Zc:nrvo - `关闭 NRVO 命名返回值优化，才能观察到 return 语句创建匿名临时对象的过程；
// 如果开启 NRVO，编译器会消除该临时拷贝，无法观察这个现象。