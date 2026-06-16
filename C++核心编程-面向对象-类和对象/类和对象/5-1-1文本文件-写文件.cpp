#include <iostream>
#include<fstream>//头文件包含
using namespace std;

//文本文件-写文件

void test01()
{
	//1、包含头文件 fstream

	//2、创建流对象
	ofstream ofs;

	//3、打开文件
	ofs.open("5-1-1写文件text.txt", ios::out);

	//4、写数据
	ofs << "姓名：张三" << endl;
	ofs << "性别：男" << endl;
	ofs << "年龄：18" << endl;
	ofs << "地址：陕西省西安市" << endl;

	//5、关闭文件
	ofs.close();

}


int main() {

	test01();

	system("pause");

	return 0;
}