#include <iostream>
using namespace std;

int main8()
{
	//1、字符型变量创建方式
	char ch = 'a';
	cout << ch << endl;
	//2、字符型变量所占内存空间大小
	cout << "char所占的内存大小：" << sizeof(char) << endl;
	//3、字符型变量常见错误
	//char ch2 = "b"; //创建字符型变量时要用单引号
	//char che3 = 'adcasc'; //创建字符型变量时，单引号内只能由一个字符
	//4、字符型变量对应的ASCII编码
	cout << (int)ch << endl;



	system("pause");

	return 0;
}