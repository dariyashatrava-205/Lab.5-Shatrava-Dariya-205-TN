#pragma once
#include <string>
using namespace std;

class Point
{
private:
    double x;
    double y;

public:

    Point();
    Point(double xVal, double yVal);  
    Point(const Point& other);        

  
    void Init(double xVal, double yVal);
    void Read();                         
    void Display() const;               
    string toString() const;             

    void MoveX(double dx); 
    void MoveY(double dy); 
};

