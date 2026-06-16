#include<iostream>
using namespace std;

class C1
{
	int m_A; //默认权限是 私有权限 priavte
};

struct C2
{
	int m_A; //默认权限是 公共权限 public
};

int main4_1_2() {

	//struct 和 class 的区别
	//struct 默认权限是 公共权限 public
	//class  默认权限是 私有权限 private

	C1 c1;
	//c1.m_A = 100; //错误，在class中默认的权限是 私有，因此不可以访问

	C2 c2;
	c2.m_A = 100; //正确，在struct中默认权限是 公共，因此可以访问

	system("pause");

	return 0;
}