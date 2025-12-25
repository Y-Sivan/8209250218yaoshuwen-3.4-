#include <iostream>
using namespace std;
int gcd(int a, int b)
{
	while (b != 0)
	{
		int temp =b;
		b = a % b;
		a= temp;
	}
	return a;
}
void lcm(int a, int b, int& r2)
{
	r2 = a * b / gcd(a, b);
}
int main()
{
	int a, b,m,n;
	cout << "请输入自然数a和b:" << endl;
	cin >> a >> b;
	m = gcd(a, b);
	lcm(a, b, n);
	cout << "最大公约数：" << m<< endl;
	cout << "最小公倍数：" << n << endl;
	system("pause");
	return 0;
}