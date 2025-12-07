#include "Point.h"
#include <iostream>
#include <sstream>
using namespace std;

Point::Point()
{
	x = 0;
	y = 0;
}

Point::Point(double xVal, double yVal)
{
	x = xVal;
	y = yVal;
}

Point::Point(const Point& other)
{
	x = other.x;
	y = other.y;
}

void Point::Init(double xVal, double yVal)
{
	x = xVal;
	y = yVal;
}

void Point::Read()
{
	cout << "Enter x: ";
	cin >> x;
	cout << "Enter y: ";
	cin >> y;
}

void Point::Display() const
{
	cout << "(" << x << ", " << y << ")" << endl;
}

string Point::toString() const
{
	ostringstream oss;
	oss << "(" << x << ", " << y << ")";
	return oss.str();
}

void Point::MoveX(double dx)
{
	x += dx;
}

void Point::MoveY(double dy)
{
	y += dy;
}








