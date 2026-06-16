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
//定义老师的结构体
struct teacher
{
	int id;
	string name;
	int age;
	struct student stu;
};
int main8_5() {
	//结构体嵌套结构体
	//创建老师
	teacher t;
	t.id = 190123;
	t.name = "王老师";
	t.age = 55;
	t.stu.name = "张三";
	t.stu.age = 20;
	t.stu.score = 99;

	cout << "老师的姓名:" << t.name <<endl
		<< "老师的教师编号:" << t.id << endl
		<< "老师的年龄:" << t.age << endl
		<< "老师辅导学生的姓名:" << t.stu.name << endl
		<< "老师辅导学生的年龄:" << t.stu.age << endl
		<< "老师辅导学生的成绩:" << t.stu.score
		<< endl;

	system("pause");
	return 0;
}