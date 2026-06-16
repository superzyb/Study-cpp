#include<iostream>
using namespace std;

//1、new的基本语法
int * func1_3()
{
	//在堆区创建整型数据
	//new返回的是 该数据类型的指针
	int* p = new int(10);
	return p;
}
void test01()
{
	int* p = func1_3();
	cout << *p << endl;
	cout << *p << endl;
	cout << *p << endl;
	cout << *p << endl;
	//堆区的数据由程序员管理开辟，管理释放
	//如果想释放，利用关键字delete
	delete p;

	//cout << *p << endl; //内存以及被释放，再次访问就是非法操作，会报错
}
//2、在堆区利用new开辟数组
void test02()
{
	//创建一个十个整型数据的数组，在堆区
	int * arr = new int[10];//10代表数组中有10个元素；
	for (int i = 0; i < 10; i++)
	{
		arr[i] = i + 100;//给10个元素赋值 100 ~ 109
	}
	for (int i = 0; i < 10; i++)
	{
		cout << arr[i] << endl;
	}
	//释放堆区的数组
	//释放数组时加[]，才可以
	delete[] arr;
}

int main1_3() {
	test01();
	test02();
	system("pause");

	return 0;
}