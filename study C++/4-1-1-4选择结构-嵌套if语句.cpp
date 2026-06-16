#include<iostream>
using namespace std;

int main14_4() {

	/*
	1、提示用户输入一个高考考试分数，根据分数做如下判断
	2、分数如果大于600分视为考上一本，大于500分考上二本，大于400考上三本，其余视为未考上本科；
	3、在一本分数中，如果大于700分，考入北大，大于650分，考入清华，大于600考入人大。
	*/
	//1、提示输入分数
	int score = 0;
	cout << "请输入分数：" << endl;
	cin >> score;
	//2、显示分数
	cout << "您的分数为：" << score << endl;
	//3、判断
	//分数如果大于600分视为考上一本，大于500分考上二本，大于400考上三本，其余视为未考上本科；
	//在一本分数中，如果大于700分，考入北大，大于650分，考入清华，大于600考入人大。
	if (score > 750)
	{
		cout << "请输入正确的分数" << endl;
	}
	else if (score > 600)
	{
		cout << "恭喜考上一本大学" << endl;
		if (score >= 700)
		{
			cout << "考入北京大学" << endl;
		}
		else if (score >= 650)
		{
			cout << "考入清华大学" << endl;
		}
		else
		{
			cout << "考入人民大学" << endl;
		}
	}
	else if (score > 500)
	{
		cout << "恭喜考上二本大学" << endl;
	}
	else if (score > 400)
	{
		cout << "恭喜考上三本大学" << endl;
	}
	else
	{
		cout << "未考上本科，请再接再厉！" << endl;
	}



	system("pause");

	return 0;
}