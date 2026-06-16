#include <iostream>
using namespace std;

int main6()
{

	//整型：short（2） int（4） long（4） long long（8）
	cout << "short占用的内存空间：" << sizeof(short) << endl;
	cout << "int占用的内存空间：" << sizeof(int) << endl;
	cout << "long占用的内存空间：" << sizeof(long) << endl;
	cout << "long long占用的内存空间：" << sizeof(long long) << endl;

	short num1 = 10;
	cout << "num1占用的内存空间：" << sizeof(num1) << endl;

	int num2 = 10;
	cout << "num2占用的内存空间：" << sizeof(num2) << endl;

	long num3 = 10;
	cout << "num3占用的内存空间：" << sizeof(num3) << endl;

	long long num4 = 10;
	cout << "num4占用的内存空间：" << sizeof(num4) << endl;


	system("pause");

	return 0;
}