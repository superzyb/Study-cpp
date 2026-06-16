#include <iostream>
using namespace std;

//1、#define 宏常量
#define Day 7


int main3()
{
	cout << "一周共有： " << Day << "天"  << endl;

	//const 修饰的变量
	const int  month = 12;
	cout << "一年共有：" << month << "个月" << endl;

	system("pause");
	return 0;
}