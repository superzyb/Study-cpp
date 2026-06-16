#include <iostream>
using namespace std;

int main5_2_2_1() {
	//1、创建五个小猪的体重
	int arr[5] = { 300,350,200,400,250 };
	//2、从数组中找最大值
	int max = 0;//先假定一个最大值
	for (int i = 0; i < 5; i++)
	{
		//cout << arr[i] << endl;
		if (arr[i] > max)
		{
			max = arr[i];
		}
	}

	cout << "最重的小猪体重为：" << max << endl;
	system("pause");
	return 0;
}