#pragma once
#include<iostream>
using namespace std;

//点类
class Point
{

public:
	//设置 x 坐标
	void setX(int x);
	//获取 x 坐标
	int getX();
	//设置 y 坐标
	void setY(int y);
	//获取 y 坐标
	int getY();
private:
	int m_X;

	int m_Y;

};