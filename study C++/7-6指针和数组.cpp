#include<iostream>
using namespace std;

int main7_6() {

	//指针和数组
	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };

	cout << "第一个元素为:" << arr[0] << endl;

	int* p = arr;//arr就是数组的首地址

	//cout << "利用指针访问第一个元素为：" << *p << endl;

	//p++;//让指针向后偏移四个字节

	//cout << "利用指针访问第二个元素为：" << *p << endl;

	cout << "利用指针遍历数组中的元素" << endl;

	for (int i = 0; i < 10; i++)
	{
		cout << "利用指针访问的第" << i + 1 << "个元素为：" << *p << endl;
		p++;
	}




	system("pause");
	return 0;
}