#include <iostream>
using namespace std;

//继承同名成员处理方式

class Base
{
public:
	Base()
	{
		m_A = 100;
	}

	void func()
	{
		cout << "Base - func()的函数调用" << endl;
	}

	void func(int a)
	{
		cout << "Base - func()的函数调用" << endl;
	}
	int m_A;
};

class Son : public Base
{
public:

	Son()
	{
		m_A = 200;
	}

	void func()
	{
		cout << "Son - func()的函数调用" << endl;
	}
	int m_A;
};

//同名成员属性处理方式
void test01()
{
	Son s;
	cout << "Son 下 m_A = " << s.m_A << endl;
	//通过子类对象 访问到父类中同名成员 需要加作用域
	cout << "Base 下 m_A = " << s.Base::m_A << endl;
}

//同名成员函数处理方式
void test02()
{
	Son s;

	s.Base::func();

	s.func();

	//如果子类中出现和父类同名的成员函数，子类的同名成员函数会隐藏掉父类中所有的同名成员函数
	//如果想访问到父类中被隐藏的同名成员函数，需要加作用域
	s.Base::func(100);
}

int main() {

	//test01();

	test02();

	system("pause");

	return 0;
}