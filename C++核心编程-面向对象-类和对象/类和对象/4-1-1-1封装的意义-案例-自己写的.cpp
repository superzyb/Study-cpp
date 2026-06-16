#include <iostream>
#include<string>
using namespace std;
//设计一个学生类，属性有姓名和学号，可以给姓名和学号赋值，可以显示学生的姓名和学号
class Student
{
public:
	//学生的属性
	//姓名
	string name;
	//学号
	string id;
	//学生的行为
	//可以给姓名和学号赋值
	void st()
	{
		
		cout << "请输入学生的姓名：" << endl;
		cin >> name;

		
		cout << "请输入学生的学号：" << endl;
		cin >> id;

		
	}
	
	//可以显示学生的姓名和学号
	void showSt()
	{
		cout << "学生的姓名为：" << name << endl;
		cout << "学生的学号为：" << id << endl;
	}


};


int main4_1_1_1() {

	Student s1;

	s1.st();
	s1.showSt();
	


	system("pause");

	return 0;
}