#include<iostream>
using namespace std;

//函数的占位参数
void func(int a,int)
{
	cout << "this is func" << endl;
}

int main3_2() {

	func(10,2);

	system("pause");

	return 0;
}