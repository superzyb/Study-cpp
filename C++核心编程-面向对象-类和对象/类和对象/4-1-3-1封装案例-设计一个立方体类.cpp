#include<iostream>
using namespace std;
//立方体的设计案例
//1、创建立方体的类
//2、设计属性
//3、设计行为 获取立方体的面积和体积
//4、分别用全局函数和成员函数判断两个立方体是否相等

class Cube
{
public:
	//设置长
	void setL(int l)
	{
		m_L = l;
	}
	//获取长
	int getL()
	{
		return m_L;
	}
	//设置宽
	void setW(int w)
	{
		m_W = w;
	}
	//获取宽
	int getW()
	{
		return m_W;
	}
	//设置高
	void setH(int h)
	{
		m_H = h;
	}
	//获取高
	int getH()
	{
		return m_H;
	}
	//获取立方体面积
	int calculateS()
	{
		return 2*m_L*m_W + 2*m_L*m_H + 2*m_W*m_H;
	}
	//获取立方体体积
	int calculateV()
	{
		return m_L * m_W * m_H;
	}

	//利用成员函数判断两个立方体是否相等
	bool isSameByClass(Cube &c)
	{
		if (m_L == c.getL() && m_W == c.getW() && m_H == c.getH())
		{
			return true;
		}
		else
		{
			return false;
		}
	}
private:

	int m_L;//长
	int m_W;//宽
	int m_H;//高
};

//利用全局函数判断 两个立方体是否相等
bool isSame(Cube &c1,Cube &c2)
{
	if (c1.getL() == c2.getL() && c1.getW() == c2.getW() && c1.getH() == c2.getH())
	{
		return true;
	}
	return false;

}

int main4_1_3_1() {
	//创建一个立方体对象；实例化
	Cube c1;
	c1.setL(10);
	c1.setW(10);
	c1.setH(10);

	//面积应为：600
	//体积应为：1000
	cout << "c1的面积为：" << c1.calculateS() << endl;
	cout << "c1的体积为：" << c1.calculateV() << endl;

	//创建第二个立方体
	Cube c2;
	c2.setL(10);
	c2.setW(10);
	c2.setH(10);

	//利用全局函数判断
	bool ret = isSame(c1, c2);
	if (ret)
	{
		cout << "全局函数判断 c1 和 c2 是相等的" << endl;
	}
	else
	{
		cout << "全局函数判断 c1 和 c2 是不相等的" << endl;
	}

	//利用成员函数判断
	ret = c1.isSameByClass(c2);
	if (ret)
	{
		cout << "成员函数判断 c1 和 c2 是相等的" << endl;
	}
	else
	{
		cout << "成员函数判断 c1 和 c2 是不相等的" << endl;
	}
	system("pause");
	return 0;
}