#include <iostream>
using namespace std;

//对象的初始化和清理


class Person
{
public:
	//1、构造函数 进行初始化操作
	//没有返回值，也不写void
	//函数名与类名相同
	//构造函数可以有参数，可以重载
	//创建对象时，构造函数会自动调用，而且只调用一次
	Person()
	{
		cout << "Person 构造函数的调用" << endl;
	}

	//2、析构函数 进行清理操作
	//没有返回值，也不写void
	//函数名与类名相同 在名称前面加一个符号
	//析构函数不可以有参数，不可以发生重载
	//对象在销毁前，会自动调用析构函数，而且只会调用一次
	~Person()
	{
		cout << "~Person 析构函数的调用" << endl;
	}
};

void test014_2_1()
{
	Person p;//在栈上的数据，test01执行完毕后，释放这个对象
}




int main4_2_1() {

	test014_2_1();

	system("pause");
	return 0;
}