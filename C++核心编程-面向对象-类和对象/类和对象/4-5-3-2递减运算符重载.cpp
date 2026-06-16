#include <iostream>
using namespace std;

//递减运算符重载
class MyInteger
{
	friend ostream& operator<<(ostream& cout, MyInteger myint);
public:
	MyInteger()
	{
		m_Num = 3;
	}

	//前置--运算符重载
	MyInteger& operator--()
	{
		m_Num--;
		return *this;
	}
	//后置--运算符重载
	MyInteger operator--(int)
	{
		MyInteger temp = *this;

		m_Num--;

		return temp;
	}
private:
	int m_Num;
};

//<<运算符的重载
ostream& operator<<(ostream& cout, MyInteger myint)
{
	cout << myint.m_Num;
	return cout;
}

void test01()
{
	MyInteger myint;

	cout << --myint << endl;

	cout << myint << endl;
}

void test02()
{
	MyInteger myint;

	cout << myint-- << endl;

	cout << myint << endl;
}

int main() {

	test01();

	test02();
	system("pause");

	return 0;
}