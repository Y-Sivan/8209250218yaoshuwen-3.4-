#include<iostream>
#include<iomanip>
#include"mytemperature.h"
using namespace std;
int main()
{
	cout << fixed << setprecision(2);
	cout << "Celsius"<<" "<<"Fahrenheit" << " " << "|" << " " << "Fahrenheit" << " " << "Celsius" << " " << endl;
	double c = 40.0;
	double f = 120.0;
	for (int i = 0; i < 10; i++)
	{
		double f = ce_to_fa(c);
		double c = fa_to_ce(f);
		cout << setw(6) << c << setw(10) << f << "|" << setw(10) << f << setw(10) << c << endl;
		c-=1.0;
		f-=10.0;
	}
	return 0;
}