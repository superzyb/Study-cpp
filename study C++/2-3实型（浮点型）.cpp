#include <iostream>
using namespace std;

int main7()
{
	//1、单精度 float
	float f1 = 3.14f;

	cout << "f1 = " << f1 << endl;
	//2、双精度 double
	double d1 = 3.12123;
	cout << "d1 = " << d1 << endl;
	//占用的内存空间
	cout << "f1占用的内存空间：" << sizeof(f1) << endl;
	cout << "d1占用的内存空间：" << sizeof(d1) << endl;

	//科学计数法
	float f2 = 3e2;
	cout << "f2 = " << f2 << endl;

	float f3 = 3e-2;
	cout << "f3 = " << f3 << endl;







	system("pause");

	return 0;
}