#include<iostream>
#include<string>
using namespace std;
//设计联系人的结构体
struct Person
{
	//姓名
	string m_Name;
	//性别  1-男  2-女
	int m_Sex;
	//年龄
	int m_Age;
	//电话
	string m_Phone;
	//住址
	string m_Addr;
};

//通讯录结构体
#define MAX 1000
struct Addressbooks
{
	//通讯录中保存的联系人的数组
	struct Person personArray[MAX];
	//通讯录中当前记录联系人个数
	int m_Size;
};

//1、添加联系人
void addPerson(Addressbooks* abs)
{
	//判断通讯录是否已满，如果满了就不添加了
	if (abs->m_Size == MAX)
	{
		cout << "通讯录已满，无返添加!" << endl;
		return;
	}
	else
	{
		//添加具体联系人

		//姓名
		string name;
		cout << "请输入姓名：" << endl;
		cin >> name;
		abs->personArray[abs->m_Size].m_Name = name;
		//性别
		int sex = 0;
		cout << "请输入性别：" << endl;
		cout << "1----男" << endl;
		cout << "2----女" << endl;
		while (true)
		{
			//如果输入的是1或者2，可以退出循环
			//如果输入的不是，那么就重新输入
			cin >> sex;
			if (sex == 1 || sex == 2)
			{
				abs->personArray[abs->m_Size].m_Sex = sex;
				break;
			}
			cout << "输入有误，请重新输入！" << endl;
		}
		
		//年龄
		cout << "请输入年龄：" << endl;
		int age = 0;
		cin >> age;
		abs->personArray[abs->m_Size].m_Age = age;
		//电话
		cout << "请输入联系电话：" << endl;
		string phone;
		cin >> phone;
		abs->personArray[abs->m_Size].m_Phone = phone;
		//住址
		cout << "请输入住址：" << endl;
		string address;
		cin >> address;
		abs->personArray[abs->m_Size].m_Addr = address;

		//更新通讯录人数
		abs->m_Size++;

		cout << "添加成功！" << endl;

		system("pause");//请按任意键继续
		system("cls");//清屏操作
	}
}
//2、显示联系人
void showPerson(Addressbooks* abs)
{
	//判断通讯录中人数是否为0；如果为0，提示记录为空
	//如果不为0，显示通讯录中的联系人信息
	if (abs->m_Size == 0)
	{
		cout << "当前记录为空!" << endl;
	}
	else
	{
		for (int i = 0; i < abs->m_Size; i++)
		{
			cout << "姓名：" << abs->personArray[i].m_Name << "\t";
			cout << "性别：" << ( abs->personArray[i].m_Sex == 1 ? "男" : "女" ) << "\t";
			cout << "年龄：" << abs->personArray[i].m_Age << "\t";
			cout << "电话：" << abs->personArray[i].m_Phone << "\t";
			cout << "住址：" << abs->personArray[i].m_Addr << endl;
		}
	}
	system("pause");
	system("cls");
}

//检测联系人是否存在的函数；如果存在，返回联系人所在数组中的位置；如果不存在，返回-1
//参数1  通讯录 ； 参数2  对比姓名
int isExist(Addressbooks* abs, string name)
{
	for (int i = 0; i < abs->m_Size; i++)
	{
		if (abs->personArray[i].m_Name == name)
		{
			return i;//如果找到了，返回这个人在数组中的下标编号
		}
	}
	return -1;//如果遍历结束没有找到，返回-1
}

//3、删除指定的联系人
void deletePerson(Addressbooks * abs)
{
	cout << "请输入您要删除的联系人" << endl;

	string name;
	cin >> name;
	//ret == -1  未查到
	//ret != -1 查到了
	int ret = isExist(abs, name);

	if (ret != -1)
	{
		//查到这个人，进行删除操作
		//将要删除联系人后的数据向前移动，并且让通讯录中的人员个数-1
		int jud = 0;
		cout << "请确认是否删除此人？如确认删除请按：3；如不删除请按任意键" << endl;
		cin >> jud;
		if (jud == 3)
		{
			for (int i = ret; i < abs->m_Size; i++)
			{
				abs->personArray[i] = abs->personArray[i + 1];
			}
			abs->m_Size--;//更新通讯录中的人员数
			cout << "删除成功！" << endl;
		}
		else
		{
			cout << "删除操作已终止！" << endl;
		}
		
	}
	else
	{
		cout << "查无此人！" << endl;
	}
	system("pause");
	system("cls");
}

//4、查找指定联系人信息
void findPerson(Addressbooks* abs)
{
	cout << "请输入要查找的联系人" << endl;
	string name;
	cin >> name;

	//判断指定的联系人是否存在通讯录
	int ret = isExist(abs, name);

	if (ret != -1)
	{
		cout << "姓名：" << abs->personArray[ret].m_Name << "\t";
		cout << "性别：" << abs->personArray[ret].m_Sex << "\t";
		cout << "年龄：" << abs->personArray[ret].m_Age << "\t";
		cout << "电话：" << abs->personArray[ret].m_Phone << "\t";
		cout << "住址：" << abs->personArray[ret].m_Addr << endl;
	}
	else
	{
		cout << "查无此人！" << endl;
	}
	system("pause");
	system("cls");
}

//5、修改联系人
void modifyPerson(Addressbooks * abs)
{
	cout << "请输入要修改的联系人" << endl;
	string name;
	cin >> name;

	int ret = isExist(abs, name);

	if (ret != -1)
	{
		//姓名
		string name;
		cout << "请输入修改后的姓名：" << endl;
		cin >> name;
		abs->personArray[ret].m_Name = name;
		//性别
		cout << "请输入修改后的性别：" << endl;
		cout << "1--男" << endl;
		cout << "2--女" << endl;
		int sex = 0;

		while (true)
		{
			cin >> sex;
			if (sex == 1 || sex == 2)
			{

				abs->personArray[ret].m_Sex = sex;
				break;
			}
			cout << "输入有误，请重新输入！" << endl;
		}
		//年龄
		cout << "请输入修改后的年龄：" << endl;
		int age = 0;
		cin >> age;
		abs->personArray[ret].m_Age = age;
		//电话
		cout << "请输入修改后的联系电话" << endl;
		string phone;
		cin >> phone;
		abs->personArray[ret].m_Phone = phone;
		//住址
		cout << "请输入修改后的住址：" << endl;
		string address;
		cin >> address;
		abs->personArray[ret].m_Addr = address;

		cout << "修改成功！" << endl;
	}
	else
	{
		cout << "查无此人！" << endl;
	}
	system("pause");
	system("cls");
}

//6、清空联系人
void cleanPerson(Addressbooks* abs)
{
	int jud = 0;
	cout << "请确认是否清空联系人!如确认清空请按：6；如不删除请按任意键" << endl;
	cin >> jud;
	if (jud == 6)
	{
		abs->m_Size = 0;
		cout << "联系人已清空！" << endl;
		system("pause");
		system("cls");
	}
	else
	{
		cout << "清空联系人操作已终止！" << endl;
	}
	system("pause");
	system("cls");
	
}

//菜单界面
void showMenu()
{
	cout << "***************************" << endl;
	cout << "*****  1、添加联系人  *****" << endl;
	cout << "*****  2、显示联系人  *****" << endl;
	cout << "*****  3、删除联系人  *****" << endl;
	cout << "*****  4、查找联系人  *****" << endl;
	cout << "*****  5、修改联系人  *****" << endl;
	cout << "*****  6、清空联系人  *****" << endl;
	cout << "*****  0、退出通讯录  *****" << endl;
	cout << "***************************" << endl;

}

int main() {

	//创建通讯录的结构体变量
	Addressbooks abs;
	//初始化通讯录中当前的人员个数
	abs.m_Size = 0;

	int select = 0;  //创建用户选择输入的变量

	while (true)
	{
		//菜单的调用
		showMenu();

		cin >> select;

		switch (select)
		{
		case 1://1、添加联系人
			addPerson(&abs);//利用地址传递，可以修饰实参
			break;
		case 2://2、显示联系人
			showPerson(&abs);
			break;
		case 3://3、删除联系人
		/*{
			cout << "请输入要删除的联系人的姓名：" << endl;
			string name;
			cin >> name;

			if (isExist(&abs, name) == -1)
			{
				cout << "查无此人！" << endl;
			}
			else
			{
				cout << "找到了" << endl;
			}
		}*/
			deletePerson(&abs);
			break;
		case 4://4、查找联系人
			findPerson(&abs);
			break;
		case 5://5、修改联系人
			modifyPerson(&abs);
			break;
		case 6://6、清空联系人
			cleanPerson(&abs);
			break;
		case 0://0、退出通讯录
			cout << "欢迎下次使用" << endl;
			system("pause");
			return 0;
			break;
		default:
			break;
		}
	}
	system("pause");
	return 0;
}