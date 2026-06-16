#include <iostream>
#include <string>
using namespace std;

//分别利用普通写法和多态写法实现计算器

//普通写法
class Calculator
{
public:

	double getResult(string oper)
	{
		if (oper == "+")
		{
			return m_Num1 + m_Num2;
		}
		else if (oper == "-")
		{
			return m_Num1 - m_Num2;
		}
		else if (oper == "*")
		{
			return m_Num1 * m_Num2;
		}
		else if(oper == "/")
		{
			return m_Num1 / m_Num2;
		}
		//如果想扩展新的功能，需要修改源码
		//在真实开发中 提倡 开闭原则
		//开闭原则：对扩展开放，对修改关闭

	}

	double m_Num1;//操作数1
	double m_Num2;//操作数2
};

void test01()
{
	//创建一个计算器对象
	Calculator c;
	c.m_Num1 = 1;
	c.m_Num2 = 3;

	cout << c.m_Num1 << " + " << c.m_Num2 << " = " << c.getResult("+") << endl;

	cout << c.m_Num1 << " - " << c.m_Num2 << " = " << c.getResult("-") << endl;

	cout << c.m_Num1 << " * " << c.m_Num2 << " = " << c.getResult("*") << endl;

	cout << c.m_Num1 << " / " << c.m_Num2 << " = " << c.getResult("/") << endl;
}

//利用多态实现计算器

//实现计算器抽象类
class AbstractCalculator
{
public:
	virtual double getResult()
	{
		return 0;
	}
	double m_Num1;
	double m_Num2;
};

//加法计算器类
class AddCalaulator : public AbstractCalculator
{
public:
	virtual double getResult()
	{
		return m_Num1 + m_Num2;
	}
};

//减法计算器类
class SubCalaulator :public AbstractCalculator
{
public:
	virtual double getResult()
	{
		return m_Num1 - m_Num2;
	}
};

//乘法计算器类
class MulCalaulator :public AbstractCalculator
{
public:
	virtual double getResult()
	{
		return m_Num1 * m_Num2;
	}
};

//除法计算器类
class DivCalculator :public AbstractCalculator
{
public:
	virtual double getResult()
	{
		if (m_Num2 == 0)
		{
			return 0;
		}
		return m_Num1 / m_Num2;
	}
};

void test02()
{

	//多态使用条件
	//父类的指针或者引用指向子类的对象

	//加法运算
	AbstractCalculator* abc = new AddCalaulator;
	abc->m_Num1 = 19;
	abc->m_Num2 = 11;

	cout << abc->m_Num1 << " + " << abc->m_Num2 << " = " << abc->getResult() << endl;
	//用完后记得销毁
	delete abc;

	//减法运算
	abc = new SubCalaulator;
	abc->m_Num1 = 19;
	abc->m_Num2 = 17;

	cout << abc->m_Num1 << " - " << abc->m_Num2 << " = " << abc->getResult() << endl;
	delete abc;

	//乘法运算
	abc = new MulCalaulator;
	abc->m_Num1 = 19;
	abc->m_Num2 = 17;

	cout << abc->m_Num1 << " * " << abc->m_Num2 << " = " << abc->getResult() << endl;
	delete abc;
	//除法运算
	abc = new DivCalculator;
	abc->m_Num1 = 19;
	abc->m_Num2 = 17;

	cout << abc->m_Num1 << " / " << abc->m_Num2 << " = " << abc->getResult() << endl;
	delete abc;
}
int main() {

	//test01();
	test02();

	system("pause");

	return 0;
}