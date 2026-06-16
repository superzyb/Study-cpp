#include <iostream>
using namespace std;
//函数重载
//可以让函数名相同，提高函数复用性

//函数重载的满足条件：
//1、在同一个作用域下
//2、函数名称相同
//3、函数参数类型不同、个数不同、顺序不同
void func()
{
	cout << "func 的调用" << endl;
}
void func(int a)
{
	cout << "func (int a)的调用" << endl;
}

void func(double a)
{
	cout << "func (double a)的调用" << endl;
}

void func(int a,double b)
{
	cout << "func (int a,double b)的调用" << endl;
}

void func(double a, int b)
{
	cout << "func (double a, int b)的调用" << endl;
}

int main3_3_1() {

	func();
	func(1);
	func(3.14);
	func(23231, 3.43);
	func(3.289, 1341);
	system("pause");

	return 0;
}