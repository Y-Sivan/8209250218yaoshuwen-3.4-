#include <iostream>
using namespace std;
int fun(int n)
{
	if (n == 10)
	{
		return 1;
	}
	return 2 * (fun(n + 1) + 1);
}
int main()
{
	cout << "第一天摘得桃子数：" << fun(1) << endl;
	return 0;
}