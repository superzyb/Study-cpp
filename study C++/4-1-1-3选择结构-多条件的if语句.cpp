#include<iostream>
using namespace std;

int main14_3() {
	//选择结构-多条件的if语句
	//输入分数，大于600，输出考上一本大学
	//大于500，输出考上二本大学
	//大于400.输出考上三本大学
	//小于等于400，输出未考上本科

	//1、输入分数
	int score = 0;
	cout << "请输入分数：" << endl;
	cin >> score;
	//2、提示用户输入的分数
	cout << "您的分数为：" << score << endl;
	//3、判断
	//大于600，输出考上一本大学
	//大于500，输出考上二本大学
	//大于400.输出考上三本大学
	//小于等于400，输出未考上本科
	if (score > 750)
	{
		cout << "请输入正确的分数！" << endl;
	}
	else if (score >= 600)
	{
		cout << "恭喜考上一本大学" << endl;
	}
	else if (score >= 500)
	{
		cout << "恭喜考上二本大学" << endl;
	}
	else if (score >= 400)
	{
		cout << "恭喜考上三本大学" << endl;
	}
	else
	{
		cout << "未考上本科,请再接再厉" << endl;
	}
	system("pause");

	return 0;
}