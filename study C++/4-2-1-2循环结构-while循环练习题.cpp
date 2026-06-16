#include<iostream>
using namespace std;
//time系统头文件的包含
#include<ctime>

int main15_2() {

	//添加随机数种子 作用：利用系统当前的时间生成随机数，防止每次随机数都一样
	srand((unsigned int)time(NULL));
	//1、系统生成随机数
	int num = rand() % 100 + 1;
	//cout << num << endl;

	//2、玩家进行猜测
	int val = 0;  //代表玩家输入的数据
	int count = 1;

	while (1)
	{
		cin >> val;

		//3、判断玩家输入的数字
		//猜错  提示玩家输入的结果 过大还是过小 重新返回第二步
		if (val > num)
		{
			cout << "猜测过大" << endl;
			count++;
		}
		else if (val < num)
		{
			cout << "猜测过小" << endl;
			count++;
		}
		else
		{
			cout << "恭喜您猜对了" << endl;
			cout << "历经" << count << "轮猜对了" << endl;
			//猜对  退出游戏
			break;  //break,可以利用这个关键字退出当前循环
		}
		
	}
	system("pause");

	return 0;
}