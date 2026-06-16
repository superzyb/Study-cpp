#include<iostream>
#include<string>
using namespace std;

//访问权限
//三种权限
//public 公共权限   成员在类内可以访问 类外也可以访问

//protected 保护权限  成员在类内可以访问 类外不可以访问  在继承中子可以访问父的保护权限

//private 私有权限   成员在类内可以访问 类外不可以访问  在继承中子不可以访问父的保护权限

class Person
{
public:
	//公共权限
	string m_Name;  //姓名
protected:
	//保护权限
	string m_Car;//汽车
private:
	//私有权限
	int m_Password;//银行卡密码

public:
	void func()
	{
		m_Name = "张三";
		m_Car = "拖拉机";
		m_Password = 123456;
	}

};

int main4_1_1_1_2() {

	//实例化具体对象
	Person p1;

	p1.m_Name = "李四";
	//p1.m_Car = "奔驰"; //保护权限的内容类外访问不到
	//p1.m_Password = 123; //私有权限的内容类外访问不到

	p1.func();

	system("pause");

	return 0;
}