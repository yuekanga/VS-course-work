#include<iostream>
using namespace std;

class Point {
private:
	double x, y;
public:
	Point(double x0 = 0, double y0 = 0) : x(x0), y(y0) {}
	double getX() const { return x; }
	double getY() const { return y; }

	friend ostream& operator<<(ostream& os, const Point& p) {
		os << "Point(" << p.x << ", " << p.y << ")";
		return os;
	}
};

class Circle : public Point {
private:
	double r;
public:
	Circle(double x0 = 0, double y0 = 0, double r0 = 1) : Point(x0, y0), r(r0) {}
	double getR() const { return r; }
	friend ostream& operator<<(ostream& os, const Circle& c);
};

ostream& operator<<(ostream& os, const Circle& c) {
	const Point& p = c; // Upcast Circle to Point
	os << p << ", Circle radius =" << c.r;
	return os;
}

class Cylinder : public Circle {
private:
	double h;
public:
	Cylinder(double x0 = 0, double y0 = 0, double r0 = 1, double h0 = 1) : Circle(x0, y0, r0), h(h0) {}
	double getH() const { return h; }

	friend ostream& operator<<(ostream& os, const Cylinder& cy);
};

ostream& operator<<(ostream& os, const Cylinder& cy) {
	const Circle& c = cy; // Upcast Cylinder to Circle
	os << c << ", Cylinder height =" << cy.h;
	return os;
}

class Ring {
private:
	Circle outer;
	Circle inner;
public:
	Ring(double x0 = 0, double y0 = 0, double r1 = 1, double r2 = 0.5) : outer(x0, y0, r1), inner(x0, y0, r2) {}

	friend ostream& operator<<(ostream& os, const Ring& r);
};

/*
继承表达"is-a”:派生类是一种基类。圆环并不是一个圆，它是大圆挖掉小圆
如果Ring:public Circle，就意味着 Ring 可以被当成普通 Circle 使用，
例如调用setRadius、求圆面积等，语义是错的
Ring是“拥有”一个外圆、一个内圆，是has-A，适合组合/包含
*/

ostream& operator<<(ostream& os, const Ring& rg) {
	os << "Ring: Outer " << rg.outer << ", Inner " << rg.inner;
	return os;
}

int main() {
	Circle circleObj(1, 2, 3);
	Cylinder cylinderObj(1, 2, 3, 4);
	Ring ringObj(1, 2, 3, 2);

	cout << circleObj << endl;
	cout << cylinderObj << endl;
	cout << ringObj << endl;

	return 0;
	system("pause");
}

//只写Point的operator<<，执行cout << circleObj, 可以编译
//公有继承允许派生类对象隐式向上转换为基类引用const Point&；匹配上Point的友元operator<<，输出结果只有Point的坐标，看不到Circle的半径
//友元函数不会被继承，Circle并没有自动获得那个友元，只是向上转型匹配成功