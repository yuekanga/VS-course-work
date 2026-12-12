#include<iostream>
using namespace std;

class Point
{
private:
	int x, y;
public:
	Point(int a, int b) :x(a), y(b)
	{
		cout << "Point构造" << endl;
	}
	~Point()
	{
		cout << "Point析构" << endl;
	}
};
class Line
{
private:
	Point p1;
	Point p2;
public:
	Line(int x1, int y1, int x2, int y2) :p1(x1, y1), p2(x2, y2)
	{
		cout << "Line构造" << endl;
	}
	~Line()
	{
		cout << "Line析构" << endl;
	}
};

int main()
{
	Line l(1, 2, 3, 4);
	system("pause");
	return 0;
}