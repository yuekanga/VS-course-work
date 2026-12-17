#include<iostream>
#include<string>
using namespace std;

class Media {
protected:
	string title;
public:
	Media(string t) : title(t) {}
	void info() {
		cout << "[Media] " << title << endl;
	}
	virtual void play() {
		cout << "Playing generic media:" << title << endl;
	}
	void preview() {
		info();
		play();
	}
};

class Video : public Media {
private:
	int duration;
public:
	Video(string t, int d) : Media(t), duration(d) {}
	void info() {
		cout << "[Video] " << title << "，" << duration << "s" << endl;
	}
	void play() override{
		cout << "Playing video: " << title << "，" << duration << "s" << endl;
	}
};

void testByValue(Media m) {
	cout << "testByValue()" << endl;
	m.info();
	m.play();
	m.preview();
}

void testByPtr(Media* m) {
	cout << "\ntestByPtr()" << endl;
	m->info();
	m->play();
	m->preview();
}

void testByRef(Media& m) {
	cout << "\ntestByRef()" << endl;
	m.info();
	m.play();
	m.preview();
}

int main() {
	Video v("C++ Polymorphism", 45);
	testByValue(v);
	testByPtr(&v);
	testByRef(v);
	cout << "\ndirect v.preview()" << endl;
	v.preview();
	system("pause");
	return 0;
}
//按值传递会用Video构造一个新的Media形参，只复制基类部分，发生对象切片。
// 形参m本身是Media对象，虚表指向基类，不存在Video的信息，只能调用Media的play。

//preview定义在Media，内部调用等价于this->info()、this->play()，this的静态类型是Media*。
//info不是虚函数，静态绑定，看this的声明类型；play是虚函数，动态绑定，看运行时this指向的实际对象。