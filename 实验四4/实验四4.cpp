#include<iostream>
using namespace std;

class Point
{
private:
	int x, y;
public:
	Point(int a = 0, int b = 0) : x(a), y(b) {}
	/*
	void print() 
	{
		cout << "(" << x << ", " << y << ")" << endl;
	}
	*/
	void print() const//const成员函数，不能修改成员变量的值
	{
		//x = 10;//错误，不能修改const成员变量的值
		cout << "(" << x << ", " << y << ")" << endl;
	}
	//此时this指针是const Point* const this，不能修改成员变量的值

	void move(int dx, int dy)
	{
		x += dx;
		y += dy;
	}
};

int main() 
{
	const Point p1(3, 4);
	p1.print();
	//p1.move(1,1); // 错误，不能调用非const成员函数

	system("pause");
	return 0;
}