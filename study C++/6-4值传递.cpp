#include <iostream>
using namespace std;
//值传递
//定义一个函数，实现两个数字交换的函数

//如果函数不需要返回值，声明时可以写void
void swap6_4(int num1, int num2)
{
	cout << "交换前的数字为：" << endl;
	cout << "num1 = " << num1 << endl;
	cout << "num2 = " << num2 << endl;

	int temp = num1;
	num1 = num2;
	num2 = temp;

	cout << "交换后的数字为：" << endl;
	cout << "num1 = " << num1 << endl;
	cout << "num2 = " << num2 << endl;
	

	return;//返回值不需要的时候可以不写return
}




int main6_4() {

	int a = 10;
	int b = 20;

	cout << "a = " << a << endl;
	cout << "b = " << b << endl;
	//当我们做值传递的时候，函数的形参发生改变并不会影响实参
	swap6_4(a, b);
	cout << "a = " << a << endl;
	cout << "b = " << b << endl;

	system("pause");
	return 0;
}