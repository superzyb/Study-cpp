#include<iostream>
using namespace std;

int main14_2() {

	//选择结构-多行if语句
	//输入一个分数，如果分数大于600，输出考上一本大学
	//如果小于600，输出未考上一本大学
	
	//1、输入分数
	int score = 0;
	cout << "请输入分数：" << endl;
	cin >> score;
	//2、提示用户输入的分数
	cout << "您输入的分数为：" << score << endl;
	//3、判断 如果大于600，输出考上一本大学，否则输出未考上一本大学
	if (score >= 600)
	{
		cout << "恭喜 考上一本大学" << endl;
	}
	else
	{
		cout << "未考上一本大学" << endl;
	}
	system("pause");

	return 0;
}