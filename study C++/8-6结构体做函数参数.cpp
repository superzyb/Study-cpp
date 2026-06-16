#include<iostream>
#include<string>
using namespace std;
//定义学生的结构体
struct student
{
	string name;
	int age;
	int score;
};
//值传递
void printstudent1(struct student s)
{
	s.age = 100;
	cout << "子函数中打印 姓名：" << s.name << "年龄" << s.age << "成绩" << s.score << endl;
}
//地址传递
void printstudent2(struct student * p)
{
	p->score = 233;
	cout << "子函数2中 姓名：" << p->name << "年龄：" << p->age << "成绩：" << p->score << endl;	
}

int main8_6() {
	//结构体做函数参数
	//将学生传入到一个参数中，打印学生的所有信息

	//创建结构体变量
	student s;
	s.name = "张三";
	s.age = 20;
	s.score = 90;
	//printstudent1(s);
	printstudent2(&s);
	cout << "在main函数中 打印  姓名：" << s.name << "年龄" << s.age << "成绩" << s.score << endl;
	



	system("pause");
	return 0;
}