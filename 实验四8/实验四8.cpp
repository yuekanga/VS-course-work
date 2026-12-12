#include<iostream>
using namespace std;

class Counter
{
private:
	int count;
public:
	Counter(int count)
	{
		this->count = count;
	}
	void setCounter(int count)
	{
		this->count = count;
	}
	Counter& increment()
	{
		this->count++;
		return *this;
	}
	void print()
	{
		cout << "count=" << this->count << endl;
	}
};

int main()
{
	Counter c(0);
	c.increment().increment().increment();
	c.print();

	system("pause");
	return 0;
}