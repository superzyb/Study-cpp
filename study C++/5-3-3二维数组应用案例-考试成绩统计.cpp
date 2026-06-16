#include<iostream>
#include<string>
using namespace std;

int main5_3_3() {
	int scores[3][3] =
	{
		{100,100,100},
		{90,50,100},
		{60,70,80}
	};

	string names[3] = { "张三","李四","王五" };

	for (int i = 0; i < 3; i++)
	{
		int sum = 0;//统计分数总和的变量
		for (int j = 0; j < 3; j++)
		{
			sum += scores[i][j];
			//cout << scores[i][j] << "  ";
		}
		cout << names[i] << "的总分数为：" << sum << endl;
	}

	system("pause");
	return 0;
}