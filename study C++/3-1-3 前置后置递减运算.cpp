#include <iostream>
using namespace std;
int main13_3()
{
	//1、前置递减
	int a1 = 10;
	int b1 = --a1 * 10;
	cout << "a1 = " << a1 << endl;
	cout << "b1 = " << b1 << endl;
	//2、后置递减
	int a2 = 10;
	int b2 = a2-- * 10;
	cout << "a2 = " << a2 << endl;
	cout << "b2 = " << b2 << endl;
	//3、前置递减和后置递减的区别
	//前置递减 先让变量-- 然后 进行表达式运算
	//后置递减 先进行表达式运算 后让变量--
	system("pause");
	return 0;
}