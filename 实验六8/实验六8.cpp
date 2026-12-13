#include<iostream>
#include<string>
using namespace std;

class Date {
	int year, month, day;
public:
	Date(int y, int m, int d) : year(y), month(m), day(d) {}
	friend ostream& operator<<(ostream& os, const Date& dt) {
		os << dt.year << "-" << dt.month << "-" << dt.day;
		return os;
	}
};

class Person {
protected:
	string name;
	int id;
	Date birthDate;
public:
	static int personCount;
	Person( const string& n, int i, const Date& b) : name(n), id(i), birthDate(b) {
		personCount++;
	}
	~Person() {
		personCount--;
	}
};
int Person::personCount = 0;

class Student:virtual public Person {
	protected:
		double gpa;
	public:
		Student(const string& n, int i, const Date& b, double g) : Person(n, i, b), gpa(g) {}
		void display() const {
			cout << "Student: name=" << name << ", id=" << id << ", birthday=" << birthDate << ", GPA=" << gpa << endl;
		}
};

class Teacher:virtual public Person {
	protected:
		double salary;
	public:
		Teacher(const string& n, int i, const Date& b, double s) : Person(n, i, b), salary(s) {}
		void display() const {
			cout << "Teacher: name=" << name << ", id=" << id << ",birthday=" << birthDate << ", salary=" << salary << endl;
		}
};

class TeachingAssistant :public Student, public Teacher {
protected:
	string courseName;
public:
	TeachingAssistant(const string& n, int i, Date b,double g,double s,string c) : Person(n, i, b), Student(n, i, b, g), Teacher(n, i, b, s),courseName(c) {}
	void display() const {
		cout << "TeachingAssistant: name=" << name << ", id=" << id << ", birthday=" << birthDate << ", GPA=" << gpa << ", salary=" << salary << ", courseName=" << courseName << endl;
	}
};

int main() {
	cout << "代码块外，初始人数：" << Person::personCount << endl;
	{
	Student s("John", 1, Date(2000, 1, 1), 3.5);
	Teacher t("Peter", 2, Date(1980, 5, 15), 50000);
	TeachingAssistant ta("Alice", 3, Date(2000, 1, 1), 3.8, 50000, "Mathematics");
	cout << "代码块内，现有人数：" << Person::personCount << endl;
	s.display();
	t.display();
	ta.display();
	}
	cout << "代码块外，析构后人数：" << Person::personCount << endl;
	return 0;
	system("pause");
}