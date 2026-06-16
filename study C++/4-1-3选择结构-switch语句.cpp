#include<iostream>
using namespace std;

int main14_7() {

	//switch语句
	//给电影打分
	//9~10 经典电影
	//7~8 非常好
	//5~6 一般
	//5以下 烂片

	//1、提示用户评分
	cout << "请给电影打分" << endl;
	//2、用户输入分数
	int score = 0;
	cin >> score;
	cout << "您的评分为：" << score << endl;

	//3、根据用户输入的分数提示用户最后的结果

	switch (score)
	{
	case 10:
		cout << "经典电影" << endl;
		break;
	case 9:
		cout << "经典电影" << endl;
		break;
	case 8:
		cout << "非常好" << endl;
		break;
	case 7:
		cout << "非常好" << endl;
		break;
	case 6:
		cout << "一般" << endl;
		break;
	case 5:
		cout << "一般" << endl;
		break;
	default:
		cout << "烂片" << endl;
		break;
	}

	system("pause");

	return 0;
}