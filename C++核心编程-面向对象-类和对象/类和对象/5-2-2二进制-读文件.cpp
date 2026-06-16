#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Person
{
public:
	char m_Name[64];//姓名
	int m_Age;//年龄
	char m_Add[128];//地址
};
//二进制-读文件
void test01()
{
	//1、包含头文件

	//2、创建流对象
	ifstream ifs;
	//3、打开文件 判断文件是否打开成功
	ifs.open("5-2-1person.txt", ios::in | ios::binary);
	if (!ifs.is_open())
	{
		cout << "文件打开失败！" << endl;
		return;
	}
	//4、读文件
	Person p;

	ifs.read((char*)&p, sizeof(Person));

	cout << "姓名：" << p.m_Name << endl;
	cout << "年龄：" << p.m_Age << endl;
	cout << "地址：" << p.m_Add << endl;
	//5、关闭文件
	ifs.close();
}

int main() {

	test01();

	system("pause");

	return 0;
}