#include<iostream>
using namespace std;
int * func1_2_2()
{
	//利用new关键字  可以将数据开辟到堆区
	//指针本质是一个局部变量，放在栈区，指针保存的数据放在堆区
	int * p = new int(10);
	return p;
}

int main1_2_2() {

	//在堆区开辟数据
	int* p = func1_2_2();

	cout << *p << endl;
	cout << *p << endl;

	system("pause");

	return 0;
}