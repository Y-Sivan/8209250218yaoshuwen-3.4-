#include <iostream>
#include<algorithm>
using namespace std;
int main()
{
	int listsize = 10;
	int list[10];
	cout << "请输入十个数:";
	for (int i = 0; i < 10; i++)
	{
		cin >> list[i];
	}
	bool changed = true;
	do
	{
		changed = false;
		for (int j = 0; j < listsize-1; j++)
			if (list[j] > list[j + 1])
			{
				swap (list[j],list[j + 1]);
				changed = true;
			}
	} while (changed);
	for (int i = 0; i < 10; i++)
	{
		cout << list[i] << " ";
	}
	return 0;
}