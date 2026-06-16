#include<iostream>
using namespace std;
//引用做函数返回值

//1、不要返回局部变量引用
int& test012_4()
{
	int a = 10;//局部变量，存放在四区中的栈区
	return a;
}
//2、函数调用可以作为左值
int& test022_4()
{
	static int a = 10; //静态变量，存放在全局区，全局区的数据在程序结束后系统释放
	return a;
}

int main2_4() {

	//int& ref = test01();

	//cout << "ref = " << ref << endl;//第一次结果正确，是因为编译器做了保留
	//cout << "ref = " << ref << endl;//第二次结果错误，a的内存已经释放

	int& ref2 = test022_4();
	cout << "ref2 = " << ref2 << endl;
	cout << "ref2 = " << ref2 << endl;

	test022_4() = 1000;//如果函数的返回值是引用，这个函数调用可以作为左值

	cout << "ref2 = " << ref2 << endl;

	system("pause");

	return 0;
}