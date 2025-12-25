#include <iostream>
#include <cmath>
using namespace std;
#include "mytriangle.h"
bool is_valid(double side1, double side2, double side3)
{ 
	if (side1 + side2 > side3 && side1 + side3 > side2 && side2 + side3 > side1)
{ 
		return true;
} 
	else { return false; }
}
double area(double side1, double side2, double side3)
{
	double s = (side1 + side2 + side3) / 2;
	return sqrt(s * (s - side1) * (s - side2) * (s - side3)); 
}
int main()
{

	double side1, side2, side3;
	cin >> side1 >> side2 >> side3;
	if (is_valid(side1, side2, side3))
	{
		cout << area(side1, side2, side3) << endl;
	}
	else {
		cout << "无法构成三角形" << endl;
	}
	return 0;
}