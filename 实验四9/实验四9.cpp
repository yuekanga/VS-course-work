#include<iostream>
using namespace std;

class Talevision;

class RemoteControl
{
public:
	void setVolume(Talevision& tv, int ch);
};

class Talevision
{
	friend void RemoteControl::setVolume(Talevision& tv, int ch);
private:
	int volume;
	int channel;
public:
	Talevision(int v, int ch)
	{
		this->volume = v;
		this->channel = ch;
	}
	void show()
	{
		cout << "volume=" << this->volume << ", channel=" << this->channel << endl;
	}
};

void RemoteControl::setVolume(Talevision& tv, int ch)
{
	tv.channel = ch;
}

int main()
{
	RemoteControl rc;
	Talevision tv(50, 10);
	tv.show();
	rc.setVolume(tv, 20);
	tv.show();
	system("pause");
	return 0;
}
// 友元可以直接访问私有成员，省去调用 get/set 函数的开销，提升效率
// 但它破坏了类的信息隐藏，并且友元关系不能传递，所以面向对象设计里要慎用