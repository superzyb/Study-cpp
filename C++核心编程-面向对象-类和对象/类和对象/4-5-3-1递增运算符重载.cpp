#include <iostream>
using namespace std;

//重载递增运算符

//自定义整型
class MyInteger
{
	friend ostream& operator<<(ostream& cout, MyInteger myint);
public:
	MyInteger()
	{
		m_Num = 0;
	}

	//重载前置++运算符  返回引用是为一直对一个数据进行递增
	MyInteger& operator++()
	{
		m_Num++;
		return *this;
	}
	//重载后置++运算符
	//void operator++(int) int代表占位参数，可以用于区分前置和后置递增
	MyInteger operator++(int)
	{
		//先 记录当前的结果
		MyInteger temp = *this;//记录当前本身的值，然后让本身的值+1，但是返回的是以前的值，达到先返回后++操作
		//后递增
		m_Num++;
		//最后将记录结果返回
		return temp;
	}
private:
	int m_Num;
};

//重载左移运算符
ostream& operator<<(ostream& cout, MyInteger myint)
{
	cout << myint.m_Num;
	return cout;
}

void test01()
{
	MyInteger myint;

	cout << ++(++myint) << endl;

	cout << myint << endl;
}

void test02()
{
	MyInteger myint;

	cout << myint++ << endl;

	cout << myint << endl;

}

int main() {

	//test01();

	test02();
	system("pause");

	return 0;
}