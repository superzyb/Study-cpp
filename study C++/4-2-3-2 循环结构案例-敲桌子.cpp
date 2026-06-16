#include <iostream>
using namespace std;

int main15_6() {

	//敲桌子案例
	//1、输出1~100
	for (int i = 1; i <= 100; i++)
	{
		//2、从100个数中找出特殊数字
		if ( i % 7 == 0 || i % 10 == 7 || i / 10 == 7 )
		{
			cout << "敲桌子" << endl;
		}
		else
		{
			cout << i << endl;
		}
		
	}
	

	system("pause");
	return 0;

}