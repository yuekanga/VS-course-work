#include<iostream>
using namespace std;

class Processor {
public:
	virtual void compute(int x) {
		cout << "Processor::compute(int)" << x << endl;
	}
	virtual void status() const {
		cout << "Processor::status() const" << endl;
	}
	virtual Processor* clone() {
		cout << "Processor::clone() " << endl;
		return new Processor(*this);
	}
	virtual void reset() {
		cout << "Processor::reset()" << endl;
	}
};

class FastProcessor : public Processor {
public:
	void compute(int x) override {
		cout << "FastProcessor::compute(int)" << x << endl;
	}
	virtual void status()const override final{
		cout << "FastProcessor::status()" << endl;
	}
	FastProcessor* clone() override {
		cout << "FastProcessor::clone() " << endl;
		return new FastProcessor(*this);
	}
	virtual void reset() override {
		cout << "FastProcessor::reset() " << endl;
	}
};

class UltraProcessor : public FastProcessor {
public:
	void compute(int x) override {
		cout << "UltraProcessor::compute(int)" << x << endl;
	}
	/*
	virtual void status()const override {
		cout << "UltraProcessor::status()" << endl;
	}
	*/
	UltraProcessor* clone() override {
		cout << "UltraProcessor::clone() " << endl;
		return new UltraProcessor(*this);
	}
	virtual void reset() override {
		cout << "UltraProcessor::reset() " << endl;
	}
};

int main() {
	Processor* p1 = new FastProcessor();
	p1->compute(10);
	p1->status();
	Processor* p2 = p1->clone();
	p1->reset();

	delete p1;
	p1 = NULL;
	delete p2;
	p2 = NULL;
	system("pause");
	return 0;
}