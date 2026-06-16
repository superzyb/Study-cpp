#include<iostream>
#include<string>
using namespace std;

//结构体数组

//1、定义结构体
struct student
{
	string name;
	int age;
	int score;
};

int main8_3() {
	//2、创建结构体
	student stuArray[3] =
	{
		{"张三", 18 , 100},
		{"李四", 26, 90},
		{"王五", 31, 86}
	};
	//3、给结构体数组中的元素赋值
	stuArray[2].name = "张柳";
	stuArray[2].age = 900;
	stuArray[2].score = 1872;
	//4、遍历结构体数组
	for (int i = 0; i < 3; i++)
	{
		cout << "姓名:" << stuArray[i].name 
			 << "年龄:" << stuArray[i].age 
			 << "分数:" << stuArray[i].score << endl;
	}
	system("pause");
	return 0;
}