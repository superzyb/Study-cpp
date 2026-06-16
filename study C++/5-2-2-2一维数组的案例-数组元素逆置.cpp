#include <iostream>
using namespace std;

int main5_2_2_2() {

	int arr[5] = {1,5,3,6,2};
	cout << "逆置前的数组为：" << endl;
	for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
	{
		cout << arr[i] << endl;
	}
	int start = 0;
	int end = sizeof(arr) / sizeof(arr[0]) - 1;
	while (start < end)
	{
		int temp = 0;
		temp = arr[start];
		arr[start] = arr[end];
		arr[end] = temp;
		start++;
		end--;
	}

	cout << "逆置后的数组为：" << endl;
	for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
	{
		cout << arr[i] << endl;
	}
	//实现数组元素逆置

	//1、创建数组
	/*int arr[5] = { 1,5,2,7,4 };
	cout << "元素数组逆置前的结果" << endl;
	for (int i = 0; i < 5; i++)
	{
		cout << arr[i] << endl;
	}*/
	//2、实现逆置
	//2.1记录起始下标的位置
	// 2.2记录结束下标的位置
	// 2.3起始下标与结束下标的元素互换
	// 2.4起始位置++ 结束位置--
	//3、打印逆置后的数组

	system("pause");
	return 0;
}