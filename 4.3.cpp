#include<iostream>
using namespace std;
void switchit(bool arr[], int n)
{
	for(int i=n-1;i<100;i+=n)
	{
		arr[i] =! arr[i];
	}
}
int main()
{
	bool arr[100];
	for(int i=0;i<100;i++)
	{
		arr[i] = false;
	}
	for (int i = 1; i <= 100; i++)
	{
		switchit (arr, i);
	}
	cout << "开着的寸物柜号码:";
	for (int i = 0; i < 100; i++)
	{
		if(arr[i])
		{
			cout << i + 1 << " ";
		}
	}
	cout << endl;
	return 0;
}