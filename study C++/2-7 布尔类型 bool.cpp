#include <iostream>
using namespace std;

int main11()
{
	//1、创建bool数据类型
	bool flag = true;//true代表真
	cout << flag << endl;

	flag = false;//false代表假
	cout << flag << endl;
	///2、查看bool数据类型所占的内存空间

	cout << "bool所占的内存空间：" << sizeof(bool) << endl;

	system("pause");
	return 0;
}